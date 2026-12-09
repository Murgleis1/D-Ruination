"""Run any event script in the emulator without the story that leads to it (2026-12-05): the script is assembled with
the game's own toolchain and macros (preproc, cpp, as), linked against the built ROM's symbols at a fixed EWRAM address
(gSaveDataBuffer: touched only while saving or loading), poked into RAM, and started the way ScriptContext_SetupScript
starts one (the global script context's pointer, mode and status; the player's controls locked).

    from dr_runscript import run_script
    run_script(g, '''
        lockall
        showportrait PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL
        msgbox Line1, MSGBOX_DEFAULT
        hideportrait
        releaseall
        end
    Line1: .string "Hello.$"
    ''')
"""
import os, re, struct, subprocess, tempfile, functools
C = '/home/claude/repo/codebase'
ELF = os.path.join(C, 'pokeemerald.elf')
IW, EW = 0x019000, 0x021000

@functools.lru_cache(None)
def sym(name):
    out = subprocess.run(['arm-none-eabi-nm', ELF], capture_output=True, text=True).stdout
    m = re.search(r'^([0-9a-f]{8}) \w ' + re.escape(name) + r'$', out, re.M)
    return int(m.group(1), 16)

HEADER = '''#include "config/general.h"
#include "config/battle.h"
#include "config/item.h"
#include "constants/global.h"
#include "constants/portraits.h"
#include "constants/script_menu.h"
#include "constants/quests.h"
#include "constants/flags.h"
#include "constants/vars.h"
#include "constants/songs.h"
#include "constants/event_objects.h"
#include "constants/event_object_movement.h"
#include "constants/items.h"
#include "constants/species.h"
#include "constants/battle_setup.h"
#include "constants/opponents.h"
#include "constants/trainers.h"
#include "constants/maps.h"
	.include "asm/macros.inc"
	.include "asm/macros/event.inc"
	.include "constants/constants.inc"
	.section .text
	.global DrTestScript
DrTestScript:
'''

def assemble(body, base=None):
    base = base or sym('gSaveDataBuffer')
    d = tempfile.mkdtemp(prefix='drscript_')
    s = os.path.join(d, 't.s')
    open(s, 'w', encoding='utf-8').write(HEADER + body + '\n')
    pp = os.path.join(C, 'tools/preproc/preproc')
    cmd = (f'{pp} {s} charmap.txt | arm-none-eabi-cpp -I include - | {pp} -ie {s} charmap.txt | '
           f'arm-none-eabi-as -mcpu=arm7tdmi --defsym MODERN=1 -o {d}/t.o')
    r = subprocess.run(cmd, shell=True, cwd=C, capture_output=True, text=True)
    if r.returncode: raise RuntimeError(r.stderr[-3000:])
    r = subprocess.run(['arm-none-eabi-ld', '-Ttext=0x%08X' % base, '--just-symbols=' + ELF, '-o', f'{d}/t.elf', f'{d}/t.o'],
                       capture_output=True, text=True)
    if r.returncode: raise RuntimeError(r.stderr[-3000:])
    subprocess.run(['arm-none-eabi-objcopy', '-O', 'binary', '-j', '.text', f'{d}/t.elf', f'{d}/t.bin'], check=True)
    data = open(f'{d}/t.bin', 'rb').read()
    assert len(data) < 0x1000, len(data)
    return base, data

def _off(a): return (EW + a - 0x02000000) if a < 0x03000000 else (IW + a - 0x03000000)

def run_script(g, body):
    base, data = assemble(body)
    st = bytearray(g.state())
    st[_off(base):_off(base) + len(data)] = data
    ctx = _off(sym('sGlobalScriptContext'))
    st[ctx + 0] = 0                                   # stackDepth
    st[ctx + 1] = 1                                   # SCRIPT_MODE_BYTECODE
    struct.pack_into('<I', st, ctx + 8, base)         # scriptPtr
    struct.pack_into('<II', st, ctx + 92, sym('gScriptCmdTable'), sym('gScriptCmdTableEnd'))
    st[_off(sym('sLockFieldControls'))] = 1
    st[_off(sym('sGlobalScriptContextStatus'))] = 0  # CONTEXT_RUNNING
    g.restore(bytes(st))

"""Valkeerin's cry, from Xerneas's (user 2026-12-22: "Give her a reversed or modified version of Xerneas's cry").

Source: sound/direct_sound_samples/cries/xerneas.aif (8-bit signed mono, 13379 Hz). Variants:
  A  reversed
  B  reversed, a whole tone lower (older, larger)
  C  the reversed cry swelling into the forward cry, both a semitone lower (a breath drawn in, then the call)
  D  the forward cry a minor third lower, ending in a soft reversed echo
Each is written as an AIF the build compiles like any cry, and as an MP3 preview at the same 8-bit, 13379 Hz quality.

    python3 tools/audio/valkeerin_cry.py            -> assets/valkeerin_reference/cry_preview_{A,B,C,D}.mp3
    python3 tools/audio/valkeerin_cry.py install X  -> sound/direct_sound_samples/cries/valkeerin.aif from variant X
"""
import os
import struct
import subprocess
import sys
import numpy as np

ROOT = '/home/claude/repo/codebase/'
SRC = ROOT + 'sound/direct_sound_samples/cries/xerneas.aif'
OUT = '/home/claude/repo/assets/valkeerin_reference/'
RATE = 13379


def read_aif(path):
    d = open(path, 'rb').read()
    i = d.find(b'SSND')
    size = struct.unpack('>I', d[i + 4:i + 8])[0]
    offset = struct.unpack('>I', d[i + 8:i + 12])[0]
    raw = d[i + 16 + offset:i + 8 + size]
    return np.frombuffer(raw, np.int8).astype(np.float32) / 128.0


def ext80(rate):
    """IEEE 754 80-bit extended, as AIFF's COMM chunk stores the sample rate."""
    import math
    e = int(math.floor(math.log2(rate)))
    mant = int(rate / 2 ** e * (1 << 63))
    return struct.pack('>HQ', 16383 + e, mant)


def write_aif(path, x):
    s = np.clip(np.round(x * 127), -128, 127).astype(np.int8).tobytes()
    comm = struct.pack('>hIh', 1, len(s), 8) + ext80(RATE)
    ssnd = struct.pack('>II', 0, 0) + s
    body = b'AIFF' + b'COMM' + struct.pack('>I', len(comm)) + comm + b'SSND' + struct.pack('>I', len(ssnd)) + ssnd
    if len(s) % 2: body += b'\0'
    open(path, 'wb').write(b'FORM' + struct.pack('>I', len(body)) + body)


def pitch(x, semitones):
    """Lower (negative) or raise by resampling: the cry also lengthens or shortens, as a lower voice would."""
    k = 2 ** (semitones / 12)
    n = int(len(x) / k)
    return np.interp(np.arange(n) * k, np.arange(len(x)), x).astype(np.float32)


def fade(x, a=0.0, b=0.0):
    x = x.copy()
    na, nb = int(a * RATE), int(b * RATE)
    if na: x[:na] *= np.linspace(0, 1, na)
    if nb: x[-nb:] *= np.linspace(1, 0, nb)
    return x


def trim(x, thr=0.02):
    idx = np.where(np.abs(x) > thr)[0]
    return x[idx[0]:idx[-1] + 1]


def norm(x, peak=0.95):
    return x / max(1e-6, np.abs(x).max()) * peak


def variants(src):
    src = trim(src)
    rev = src[::-1]
    A = rev
    B = pitch(rev, -2)
    sw = fade(pitch(rev, -1), b=0.05)
    fw = pitch(src, -1)
    xf = int(0.06 * RATE)
    C = np.concatenate([sw[:-xf], sw[-xf:] * np.linspace(1, 0, xf) + fw[:xf] * np.linspace(0, 1, xf), fw[xf:]])
    d = pitch(src, -3)
    echo = fade(pitch(rev, -3)[-int(0.5 * RATE):], a=0.0, b=0.2) * 0.35
    D = np.concatenate([d, np.zeros(int(0.04 * RATE), np.float32), echo])
    return {k: norm(fade(v, a=0.004, b=0.03)) for k, v in dict(A=A, B=B, C=C, D=D).items()}


def preview(name, x):
    wav = f'/tmp/valk_cry_{name}.wav'
    s = (np.clip(np.round(x * 127), -128, 127).astype(np.int16) * 256).tobytes()
    hdr = b'RIFF' + struct.pack('<I', 36 + len(s)) + b'WAVEfmt ' + struct.pack('<IHHIIHH', 16, 1, 1, RATE, RATE * 2, 2, 16) \
        + b'data' + struct.pack('<I', len(s))
    open(wav, 'wb').write(hdr + s)
    subprocess.run(['ffmpeg', '-y', '-loglevel', 'error', '-i', wav, '-ar', '44100', '-b:a', '160k',
                    OUT + f'cry_preview_{name}.mp3'], check=True)


if __name__ == '__main__':
    v = variants(read_aif(SRC))
    if len(sys.argv) > 2 and sys.argv[1] == 'install':
        write_aif(ROOT + 'sound/direct_sound_samples/cries/valkeerin.aif', v[sys.argv[2]])
        print('installed', sys.argv[2], '%.2f s' % (len(v[sys.argv[2]]) / RATE))
    else:
        preview('xerneas_original', norm(trim(read_aif(SRC))))
        for k, x in v.items():
            preview(k, x)
            print(k, '%.2f s' % (len(x) / RATE))

"""Valkeerin's cry (user 2026-12-22). First from Xerneas's (variants A-D, kept below as xerneas_variants); the user
did not like Xerneas's call as a base: "maybe Arceus's call but tuned down slightly or more ethereal?". Arceus's:
  A  a whole tone lower
  B  a whole tone lower, in a soft hall (a few long, fading echoes)
  C  a whole tone lower, with a faint shimmer an octave above (a choir-like halo)
  D  a minor third lower, a slow chorus, the hall and the shimmer together
(Xerneas's notes follow.)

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
SRC = ROOT + 'sound/direct_sound_samples/cries/arceus.aif'
SRC_XERNEAS = ROOT + 'sound/direct_sound_samples/cries/xerneas.aif'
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


def xerneas_variants(src):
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


def hall(x, taps=((0.11, 0.45), (0.23, 0.30), (0.37, 0.18), (0.55, 0.10)), tail=0.6):
    """A soft hall: a few long echoes, each duller (a 3-point smoothing per tap) and quieter."""
    n = len(x) + int(tail * RATE)
    y = np.zeros(n, np.float32); y[:len(x)] += x
    e = x.copy()
    for d, g in taps:
        e = np.convolve(e, np.ones(3) / 3, mode='same')
        k = int(d * RATE)
        y[k:k + len(e)] += e[:n - k] * g
    return y


def shimmer(x, gain=0.18):
    """An octave above, faint and softened: a halo over the voice."""
    up = pitch(x, 12)
    up = np.convolve(up, np.ones(4) / 4, mode='same') * gain
    y = x.copy(); y[:len(up)] += up
    return y


def chorus(x, depth=0.004, rate=0.6, gain=0.5):
    """A second voice drifting a few milliseconds around the first: a slow, wide chorus."""
    t = np.arange(len(x)) / RATE
    delay = (depth * (1 + np.sin(2 * np.pi * rate * t))) * RATE
    idx = np.clip(np.arange(len(x)) - delay, 0, len(x) - 1)
    return x + np.interp(idx, np.arange(len(x)), x) * gain


def stretch(x, factor, win=0.06):
    """Slower without lowering: overlapping windows read at 1/factor speed, each aligned to the last by
    cross-correlation (WSOLA), so the voice keeps its pitch."""
    n = int(win * RATE); hop_out = n // 2; hop_in = hop_out / factor
    w = np.hanning(n).astype(np.float32)
    out = np.zeros(int(len(x) * factor) + n, np.float32); norm_w = np.zeros_like(out)
    pos_in = 0.0; pos_out = 0; prev = None; search = n // 4
    while int(pos_in) + n + search < len(x) and pos_out + n < len(out):
        c = int(pos_in)
        if prev is not None:
            best, bo = -1e9, 0
            for o in range(-search, search + 1, 2):
                if c + o < 0: continue
                seg = x[c + o:c + o + hop_out]
                v = float(np.dot(seg, prev))
                if v > best: best, bo = v, o
            c += bo
        frame = x[c:c + n] * w
        out[pos_out:pos_out + n] += frame; norm_w[pos_out:pos_out + n] += w
        prev = x[c + hop_out:c + hop_out + hop_out]
        pos_in += hop_in; pos_out += hop_out
    norm_w[norm_w < 1e-3] = 1
    return (out / norm_w)[:pos_out]


def slow_variants(src):
    """D, lower and much slower (user 2026-12-22: "do D but slow it down a lot and make it lower")."""
    src = trim(src)
    def d(semis, extra=1.0):
        v = pitch(src, semis)
        if extra != 1.0: v = stretch(v, extra)
        return norm(fade(hall(shimmer(chorus(v)), tail=0.9), a=0.004, b=0.12))
    return {'D1': d(-7), 'D2': d(-7, 1.35), 'D3': d(-10)}


def reversed_variants(src):
    """D3 reversed and slower still (user 2026-12-22: "I like cry arceus D3, but let's completely reverse it and
    make it even slower"): D3's voice stretched (pitch kept), its chorus, hall and shimmer added, then the whole
    reversed, so the hall's fade becomes a rising swell before the voice."""
    src = trim(src)
    def r(extra):
        v = stretch(pitch(src, -10), extra)
        y = norm(fade(hall(shimmer(chorus(v)), tail=0.9), a=0.004, b=0.12))[::-1]
        return norm(fade(y, a=0.02, b=0.06))
    out = {'R1': r(1.35), 'R2': r(1.7)}
    # FINAL (user 2026-12-22: "speed up R2 by 8% and lower the pitch"): an octave below Arceus (two semitones
    # below R2), and 8% shorter than R2: R2's voice is 2^(10/12) x 1.7 the source; this one is 2 x s = that / 1.08.
    def final():
        k = 2 ** (10 / 12) * 1.7 / 1.08 / 2.0
        v = stretch(pitch(src, -12), k)
        y = norm(fade(hall(shimmer(chorus(v)), tail=0.9), a=0.004, b=0.12))[::-1]
        return norm(fade(y, a=0.02, b=0.06))
    out['FINAL'] = final()
    return out


def variants(src):
    src = trim(src)
    low2 = pitch(src, -2)
    low3 = pitch(src, -3)
    A = low2
    B = hall(low2)
    C = shimmer(low2)
    D = hall(shimmer(chorus(low3)))
    return {k: norm(fade(v, a=0.004, b=0.05)) for k, v in dict(A=A, B=B, C=C, D=D).items()}


def preview(name, x):
    wav = f'/tmp/valk_cry_{name}.wav'
    s = (np.clip(np.round(x * 127), -128, 127).astype(np.int16) * 256).tobytes()
    hdr = b'RIFF' + struct.pack('<I', 36 + len(s)) + b'WAVEfmt ' + struct.pack('<IHHIIHH', 16, 1, 1, RATE, RATE * 2, 2, 16) \
        + b'data' + struct.pack('<I', len(s))
    open(wav, 'wb').write(hdr + s)
    subprocess.run(['ffmpeg', '-y', '-loglevel', 'error', '-i', wav, '-ar', '44100', '-b:a', '160k',
                    OUT + f'cry_arceus_{name}.mp3'], check=True)


if __name__ == '__main__':
    v = variants(read_aif(SRC))
    v.update(slow_variants(read_aif(SRC))); v.update(reversed_variants(read_aif(SRC)))
    if len(sys.argv) > 2 and sys.argv[1] == 'install':
        write_aif(ROOT + 'sound/direct_sound_samples/cries/valkeerin.aif', v[sys.argv[2]])
        print('installed', sys.argv[2], '%.2f s' % (len(v[sys.argv[2]]) / RATE))
    elif len(sys.argv) > 1 and sys.argv[1] == 'reversed':
        for k, x in reversed_variants(read_aif(SRC)).items():
            preview(k, x)
            print(k, '%.2f s' % (len(x) / RATE))
    elif len(sys.argv) > 1 and sys.argv[1] == 'slow':
        for k, x in slow_variants(read_aif(SRC)).items():
            preview(k, x)
            print(k, '%.2f s' % (len(x) / RATE))
    else:
        preview('arceus_original', norm(trim(read_aif(SRC))))
        for k, x in v.items():
            preview(k, x)
            print(k, '%.2f s' % (len(x) / RATE))

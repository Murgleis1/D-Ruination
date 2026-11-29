"""Battle background helpers: render (tiles, map, palette) to RGB, and back."""
import numpy as np
from PIL import Image


def render(px, m, p, palbase=2, rows=None):
    P = np.zeros((256, 3), np.uint8); P[palbase * 16:palbase * 16 + len(p)] = p
    W = 32; H = len(m) // W if rows is None else rows; img = np.zeros((H * 8, W * 8, 3), np.uint8)
    for i, e in enumerate(m[:W * H]):
        tid = e & 0x3FF
        if tid >= len(px): continue
        g = px[tid]
        if e & 0x400: g = g[:, ::-1]
        if e & 0x800: g = g[::-1]
        y, x = divmod(i, W); img[y * 8:y * 8 + 8, x * 8:x * 8 + 8] = P[(e >> 12) * 16 + g]
    return img


def index_img(px, m, rows=20):
    """per pixel: (bank, colour index) of the 32x rows screen"""
    W = 32; idx = np.zeros((rows * 8, W * 8), np.uint8); bank = np.zeros((rows, W), np.uint8)
    for i, e in enumerate(m[:W * rows]):
        g = px[e & 0x3FF]
        if e & 0x400: g = g[:, ::-1]
        if e & 0x800: g = g[::-1]
        y, x = divmod(i, W); idx[y * 8:y * 8 + 8, x * 8:x * 8 + 8] = g; bank[y, x] = e >> 12
    return idx, bank

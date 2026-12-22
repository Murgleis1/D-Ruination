# Pokemon Gaia (Spectral Sword) readers

Credit: the Pokemon Gaia team. A FireRed hack (internal title POKEMON GAIA). Set `GAIA_ROM` to the ROM's path.

- `gaia_ow.py`: overworld sprites. Main table at 0x9D6CD0 (172 entries); a second bank at 0x2350AC (7: Pokemon and the
  cable car); palettes at 0x272E00 (75, tags 0x1100-0x1158). `sheet OUT` or `extract N OUT` (all frames).
- `gaia_trainers.py`: trainer pictures, FireRed's tables in place (0x23957C, 148 pictures; palettes 0x239A1C).

Searched 2026-12-21 for the knight sprites the user offered for Thulemore's household guards: none in either sprite
table, nor among the unlisted sprite records in the ROM, nor the trainer pictures. To find: where the knights appear.

@ mus_dr_gg_intro_piano: Ghost Grey song 292 (header 0x8a587cc), ported by tools/monomyth/port_song.py
@ Credit: Ghost Grey (its music).
@ Piano version v3 (user 2026-12-02): every instrument on our soft pedal piano, the drum kit kept, and a sixth track:
@ the soft female voice singing the melody (track 1) an octave up, quiet (VOL 34) and slow to swell. (v2 put the voice
@ on the held C drone: "very whiny"; the voice now flows with the melody, more quiet and subtle.)

	.section .rodata
	.align 2

mus_dr_gg_intro_piano_tracks:
mus_dr_gg_intro_piano_1:
	.byte 0xBC, 0x00, 0xBB, 0x3C, 0xBD, 0x04, 0xBE, 0x5B, 0xBF, 0x40, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0
	.byte 0xB0, 0xB0
mus_dr_gg_intro_piano_at_00012:
	.byte 0xB0, 0xB0, 0xB0, 0xB0
mus_dr_gg_intro_piano_at_00016:
	.byte 0xFF, 0x3C, 0x5C, 0xB0, 0x37, 0xB0, 0xB4, 0x3A, 0xB0, 0x32, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00016
	.byte 0xFF, 0x3A, 0x5C, 0xB0, 0xF7, 0x32, 0xA8, 0xE7, 0x33, 0x98, 0xB0, 0xB0, 0xB0, 0xB0
mus_dr_gg_intro_piano_at_00038:
	.byte 0xFF, 0x3C, 0x5C, 0xB0, 0x3A, 0xB0, 0xB4, 0x37, 0xB0, 0x35, 0xB0, 0xCF, 0x37, 0xB0, 0xB0, 0xCE
	.byte 0xB0, 0xB0, 0xFF, 0x3F, 0xB0, 0x41, 0xB0, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00038
	.byte 0xCF, 0x3C, 0x5C, 0xB0, 0xB0, 0xCE, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0
	.byte 0xB2
	.4byte mus_dr_gg_intro_piano_at_00012
	.byte 0xB1
mus_dr_gg_intro_piano_2:
	.byte 0xBC, 0x00, 0xBD, 0x2E, 0xBE, 0x62, 0xBF, 0x40, 0xB0, 0xB0, 0xB0, 0xB0
mus_dr_gg_intro_piano_at_00076:
	.byte 0xCF, 0x27, 0x5C, 0xB0, 0xB0, 0xB4, 0xCE
mus_dr_gg_intro_piano_at_0007D:
	.byte 0xCF, 0x2E, 0x5C, 0xB0, 0xB0, 0xB4, 0xCE
mus_dr_gg_intro_piano_at_00084:
	.byte 0xB0, 0xB0, 0xB0, 0xB0, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00076
	.byte 0xCE, 0x27, 0xB3
	.4byte mus_dr_gg_intro_piano_at_0007D
	.byte 0xCE, 0x2E, 0xB0, 0xB0, 0xB0, 0xB0, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00076
	.byte 0xCE, 0x27, 0xB3
	.4byte mus_dr_gg_intro_piano_at_0007D
	.byte 0xCE, 0x2E, 0xB0, 0xB0, 0xB0, 0xB0
mus_dr_gg_intro_piano_at_000AC:
	.byte 0xCF, 0x30, 0x5C, 0xB0, 0xB0, 0xB4, 0xCE, 0xB3
	.4byte mus_dr_gg_intro_piano_at_0007D
	.byte 0xCE, 0x2E, 0xB3
	.4byte mus_dr_gg_intro_piano_at_000AC
	.byte 0xCE, 0x30, 0xB0, 0xB0, 0xCF, 0x33, 0x5C, 0xB0, 0xB0, 0xCE, 0xCF, 0x35, 0xB0, 0xB0, 0xCE, 0xB3
	.4byte mus_dr_gg_intro_piano_at_000AC
	.byte 0xCE, 0x30, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB2
	.4byte mus_dr_gg_intro_piano_at_00084
	.byte 0xB1
mus_dr_gg_intro_piano_3:
	.byte 0xBC, 0x00, 0xBD, 0x51, 0xBE, 0x21, 0xBF, 0x40, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0
mus_dr_gg_intro_piano_at_000F5:
	.byte 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0
	.byte 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xFF, 0x43, 0x5C, 0xB0
	.byte 0x41, 0xB0, 0x3C, 0xB0, 0x3A, 0xB0
mus_dr_gg_intro_piano_at_0011B:
	.byte 0xCF, 0x3C, 0x5C, 0xB0, 0xB0, 0xB4, 0xCE, 0xB0, 0xB0, 0xB3
	.4byte mus_dr_gg_intro_piano_at_0011B
	.byte 0xCE, 0x3C, 0xFF, 0x3E, 0x5C, 0xB0, 0xEF, 0x3F, 0xA0, 0x41, 0xA0, 0xCF, 0x43, 0xB0, 0xB0, 0xCE
	.byte 0xCF, 0x41, 0xB0, 0xB0, 0xCE, 0xB2
	.4byte mus_dr_gg_intro_piano_at_000F5
	.byte 0xB1
mus_dr_gg_intro_piano_4:
	.byte 0xBC, 0x00, 0xBD, 0x30, 0xBE, 0x5C, 0xBF, 0x40, 0xCF, 0x18, 0x5C, 0xB0, 0xB0, 0xCE
mus_dr_gg_intro_piano_at_00152:
	.byte 0xCF, 0x18, 0x5C, 0xB0, 0xB0, 0xB4, 0xCE, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18
mus_dr_gg_intro_piano_at_00167:
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00152
	.byte 0xCE, 0x18
mus_dr_gg_intro_piano_at_001E5:
	.byte 0xCF, 0x1B, 0x5C, 0xB0, 0xB0, 0xB4, 0xCE, 0xCF, 0x1D, 0xB0, 0xB0, 0xCE, 0xCF, 0x1A, 0xB0, 0xB0
	.byte 0xCE, 0xB3
	.4byte mus_dr_gg_intro_piano_at_001E5
	.byte 0xCE, 0x1B, 0xB2
	.4byte mus_dr_gg_intro_piano_at_00167
	.byte 0xB1
mus_dr_gg_intro_piano_5:
	.byte 0xBC, 0x00, 0xBD, 0x00, 0xBE, 0x47, 0xBF, 0x40, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0
mus_dr_gg_intro_piano_at_00213:
	.byte 0xA0, 0xD5, 0x36, 0x5C, 0xB0, 0xD5, 0xA0, 0xB4, 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB3
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB2
	.4byte mus_dr_gg_intro_piano_at_00213
	.byte 0xB1, 0x00, 0x00

mus_dr_gg_intro_piano_6:
	@ the voice: the melody (track 1) an octave up, quiet, a little to one side
	.byte 0xBC, 0x0C, 0xBD, 0x35, 0xBE, 0x22, 0xBF, 0x34, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0
	.byte 0xB0, 0xB0
mus_dr_gg_intro_piano_vx_at_00012:
	.byte 0xB0, 0xB0, 0xB0, 0xB0
mus_dr_gg_intro_piano_vx_at_00016:
	.byte 0xFF, 0x3C, 0x5C, 0xB0, 0x37, 0xB0, 0xB4, 0x3A, 0xB0, 0x32, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB3
	.4byte mus_dr_gg_intro_piano_vx_at_00016
	.byte 0xFF, 0x3A, 0x5C, 0xB0, 0xF7, 0x32, 0xA8, 0xE7, 0x33, 0x98, 0xB0, 0xB0, 0xB0, 0xB0
mus_dr_gg_intro_piano_vx_at_00038:
	.byte 0xFF, 0x3C, 0x5C, 0xB0, 0x3A, 0xB0, 0xB4, 0x37, 0xB0, 0x35, 0xB0, 0xCF, 0x37, 0xB0, 0xB0, 0xCE
	.byte 0xB0, 0xB0, 0xFF, 0x3F, 0xB0, 0x41, 0xB0, 0xB3
	.4byte mus_dr_gg_intro_piano_vx_at_00038
	.byte 0xCF, 0x3C, 0x5C, 0xB0, 0xB0, 0xCE, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0, 0xB0
	.byte 0xB2
	.4byte mus_dr_gg_intro_piano_vx_at_00012
	.byte 0xB1

	.align 2
mus_dr_gg_intro_piano_voices:
	.byte 0x80, 0x00, 0x00, 0x00
	.4byte mus_dr_gg_intro_piano_group_00
	.byte 0x00, 0x00, 0x00, 0x00
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x40, 0, 0, 0   @ piano in place of the original instrument
	.4byte voicegroup195
	.4byte mus_dr_gg_intro_piano_piano_keys
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x40, 0, 0, 0   @ piano in place of the original instrument
	.4byte voicegroup195
	.4byte mus_dr_gg_intro_piano_piano_keys
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x40, 0, 0, 0   @ piano in place of the original instrument
	.4byte voicegroup195
	.4byte mus_dr_gg_intro_piano_piano_keys
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x00, 0x3C, 0x00, 0x00   @ the soft female voice, slow to swell: the melody sung under the piano (user 2026-12-02)
	.4byte DirectSoundWaveData_unknown_female_voice
	.byte 24, 200, 170, 230
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x40, 0, 0, 0   @ piano in place of the original instrument
	.4byte voicegroup195
	.4byte mus_dr_gg_intro_piano_piano_keys
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused

	.align 2
mus_dr_gg_intro_piano_group_00:
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x08, 0x40, 0x00, 0xA2
	.4byte DirectSoundWaveData_sc88pro_tambourine
	.byte 0xFF, 0x7F, 0x4D, 0xCC
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused
	.byte 0x01, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0   @ unused

mus_dr_gg_intro_piano_piano_keys:
	.byte 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3

	.align 2
	.global mus_dr_gg_intro_piano
mus_dr_gg_intro_piano:
	.byte 6, 0, 0, 0x00
	.4byte mus_dr_gg_intro_piano_voices
	.4byte mus_dr_gg_intro_piano_1
	.4byte mus_dr_gg_intro_piano_2
	.4byte mus_dr_gg_intro_piano_3
	.4byte mus_dr_gg_intro_piano_4
	.4byte mus_dr_gg_intro_piano_5
	.4byte mus_dr_gg_intro_piano_6

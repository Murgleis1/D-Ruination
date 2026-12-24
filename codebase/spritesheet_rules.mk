POKEMONGFXDIR := graphics/pokemon
OBJEVENTGFXDIR := graphics/object_events/pics
FLDEFFGFXDIR := graphics/field_effects/pics
MISCGFXDIR := graphics/misc

$(OBJEVENTGFXDIR)/people/brendan/walking.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/brendan/running.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/brendan/field_move.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/brendan/surfing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/brendan/mach_bike.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/brendan/acro_bike.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/brendan/fishing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/brendan/watering.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/brendan/underwater.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12




$(OBJEVENTGFXDIR)/custom/munucu/walking.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/munucu/running.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/munucu/field_move.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/munucu/surfing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/munucu/mach_bike.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/munucu/acro_bike.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/munucu/fishing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/munucu/watering.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/munucu/underwater.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

# --- Dreamstone Ruination Chapter 1 cast (overworld) ---
$(OBJEVENTGFXDIR)/people/osrid.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

# The Wavetreader (user 2026-12-07): 32x32 frames
$(OBJEVENTGFXDIR)/people/osrid_wavetreader.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

$(FLDEFFGFXDIR)/dr_wavetreader_disk.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

$(FLDEFFGFXDIR)/dr_wavetreader_shadow.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/people/cadmus.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4
$(OBJEVENTGFXDIR)/people/eden.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4
$(OBJEVENTGFXDIR)/people/glaive.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4
$(OBJEVENTGFXDIR)/people/baradus.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4
$(OBJEVENTGFXDIR)/people/kimaris.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4
$(OBJEVENTGFXDIR)/people/ambrose.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4
$(OBJEVENTGFXDIR)/people/templar.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/templar_male.4bpp: %.4bpp: %.png
# DR_CAST begin [OBJEVENTGFXDIRpeopletemplar_male4bpp4bpp]
$(OBJEVENTGFXDIR)/people/dr_old_man.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_old_woman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_farmer.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_woodsman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_merchant.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_templar_priest.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_royal_officer.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_knight.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_squire_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_squire_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_cleo.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_novan.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_pell.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_minstrel.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_witch.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_revenant.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_adventurer.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_burglar.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_loulan.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_templar_cleric.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_mirroh_guard.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_scholar.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_anselm.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_mariner.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_corsair.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_fisher.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_goon.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_bandit.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_marauder.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_logan.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_commoner_woman_a.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_commoner_woman_b.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_commoner_man_a.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_commoner_man_b.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_commoner_man_c.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_cook.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_barkeep.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_healer.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_kid_a.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_kid_b.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_kid_c.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_kid_e.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_student_a.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_student_b.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_student_c.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4
# DR_CAST end [OBJEVENTGFXDIRpeopletemplar_male4bpp4bpp]
	$(GFX) $< $@ -mwidth 2 -mheight 4




$(OBJEVENTGFXDIR)/custom/shububu/walking.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/shububu/running.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/shububu/field_move.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/shububu/surfing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/shububu/mach_bike.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/shububu/acro_bike.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/shububu/fishing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/shububu/watering.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/shububu/underwater.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12





$(OBJEVENTGFXDIR)/custom/gubuking/walking.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/gubuking/running.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/gubuking/field_move.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/gubuking/surfing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/gubuking/mach_bike.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/gubuking/acro_bike.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/gubuking/fishing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/gubuking/watering.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/custom/gubuking/underwater.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12





$(OBJEVENTGFXDIR)/people/elite_four/drake.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/elite_four/glacia.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/elite_four/phoebe.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/elite_four/sidney.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4


$(OBJEVENTGFXDIR)/people/frontier_brains/anabel.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/frontier_brains/brandon.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/frontier_brains/greta.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/frontier_brains/lucy.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/frontier_brains/noland.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/frontier_brains/spenser.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/frontier_brains/tucker.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4


$(OBJEVENTGFXDIR)/people/gym_leaders/brawly.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/gym_leaders/flannery.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/gym_leaders/juan.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/gym_leaders/liza.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/gym_leaders/norman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/gym_leaders/roxanne.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/gym_leaders/tate.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/gym_leaders/wattson.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/gym_leaders/winona.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4


$(OBJEVENTGFXDIR)/people/may/walking.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/may/running.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/may/field_move.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/may/surfing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/may/mach_bike.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/may/acro_bike.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/may/fishing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/may/watering.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/may/underwater.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12


$(OBJEVENTGFXDIR)/people/ruby_sapphire_brendan/walking.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/ruby_sapphire_brendan/running.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4


$(OBJEVENTGFXDIR)/people/ruby_sapphire_may/walking.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/ruby_sapphire_may/running.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4


$(OBJEVENTGFXDIR)/people/team_aqua/aqua_member_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/team_aqua/aqua_member_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/team_aqua/archie.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4


$(OBJEVENTGFXDIR)/people/team_magma/magma_member_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/team_magma/magma_member_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/team_magma/maxie.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4


$(OBJEVENTGFXDIR)/people/artist.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/beauty.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/black_belt.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/boy_1.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/boy_2.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/boy_3.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/rich_boy.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/gameboy_kid.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/bug_catcher.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/cameraman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/camper.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/contest_judge.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/cook.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/cycling_triathlete_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/cycling_triathlete_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/fat_man.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/fisherman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/gentleman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/girl_1.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/girl_2.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/girl_3.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/hex_maniac.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/hiker.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/hot_springs_old_woman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/lass.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/leaf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/ninja_boy.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/people/little_boy.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/people/twin.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/little_girl.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/people/man_1.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/man_2.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/pokefan_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/man_3.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/man_4.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/man_5.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/devon_employee.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/maniac.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/mart_employee.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/mauville_old_man_1.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/mauville_old_man_2.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/mom.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/mystery_event_deliveryman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/nurse.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/expert_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/old_man.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/expert_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/old_woman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/picnicker.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/prof_birch.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/psychic_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/quinty_plump.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/people/red.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/reporter_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/reporter_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/rooftop_sale_woman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/rs_little_boy.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/people/running_triathlete_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/running_triathlete_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/sailor.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/school_kid_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/scientist_1.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/scientist_2.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/scott.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/steven.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/swimmer_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/swimmer_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/teala.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/tuber_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/people/tuber_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/people/tuber_m_swimming.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/people/union_room_attendant.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/unused_woman.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/wallace.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/wally.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/woman_1.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/pokefan_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/woman_2.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/woman_3.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/woman_4.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/link_receptionist.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/woman_5.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/youngster.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/leader_ariana.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/leader_inger.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/leader_gloria.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/leader_viniel.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4	

$(OBJEVENTGFXDIR)/custom/leader_carona.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4	

$(OBJEVENTGFXDIR)/custom/leader_jania.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4	

$(OBJEVENTGFXDIR)/custom/leader_raazi.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4	

$(OBJEVENTGFXDIR)/custom/bug_catcher_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/skiier_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/custom/prof_tenebris.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4







$(OBJEVENTGFXDIR)/pokemon_old/azumarill.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/pokemon_old/azurill.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/pokemon_old/deoxys.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/pokemon_old/dusclops.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/pokemon_old/enemy_zigzagoon.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/pokemon_old/groudon.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/pokemon_old/ho_oh.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/pokemon_old/kecleon.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/pokemon_old/kirlia.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/pokemon_old/kyogre.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/pokemon_old/latias_latios.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/pokemon_old/lugia.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/pokemon_old/mew.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/pokemon_old/pikachu.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/pokemon_old/poochyena.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/pokemon_old/rayquaza_cutscene.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(OBJEVENTGFXDIR)/pokemon_old/skitty.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/pokemon_old/sudowoodo_tree.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/pokemon_old/vigoroth_mover.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(OBJEVENTGFXDIR)/pokemon_old/wingull.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/pokemon_old/zigzagoon.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/misc/ball_poke.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/aguav.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/aspear.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/cheri.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/chesto.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/cornn.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/durin.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/figy.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/grepa.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/hondew.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/iapapa.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/kelpsy.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/lansat.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/leppa.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/liechi.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/lum.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/mago.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/nomel.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/oran.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/pamtre.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/pecha.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/persim.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/pomeg.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/rabuta.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/rawst.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/razz.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/sitrus.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/spelon.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/sprout.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/berry_trees/tamato.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/wepear.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/wiki.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/occa.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/yache.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/chople.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/kebia.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/shuca.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/payapa.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/tanga.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/kasib.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/haban.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/colbur.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/roseli.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/custap.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/jaboca.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/rowap.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/berry_trees/micle.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4


$(OBJEVENTGFXDIR)/misc/breakable_rock.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/misc/cuttable_tree.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(OBJEVENTGFXDIR)/misc/mr_brineys_boat.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12



$(FLDEFFGFXDIR)/arrow.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/ash.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/sparkle.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/jump_big_splash.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/jump_small_splash.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 1

$(FLDEFFGFXDIR)/jump_tall_grass.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 1

$(FLDEFFGFXDIR)/bike_tire_tracks.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2


$(FLDEFFGFXDIR)/slither_tracks.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/bug_tracks.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/spot_tracks.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/bubbles.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(FLDEFFGFXDIR)/deep_sand_footprints.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/ground_impact_dust.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 1

$(FLDEFFGFXDIR)/ash_puff.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/long_grass.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/mountain_disguise.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(FLDEFFGFXDIR)/ripple.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/sand_disguise_placeholder.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(FLDEFFGFXDIR)/sand_footprints.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/short_grass.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/surf_blob.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(FLDEFFGFXDIR)/tall_grass.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/tree_disguise.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(FLDEFFGFXDIR)/jump_long_grass.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/unknown_17.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/unused_grass_2.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/unused_sand.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/water_surfacing.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/sand_pile.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 1

$(FLDEFFGFXDIR)/ash_launch.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/small_sparkle.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/unused_grass_3.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/secret_power_cave.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/secret_power_shrub.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/secret_power_tree.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

$(FLDEFFGFXDIR)/record_mix_lights.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 1

$(POKEMONGFXDIR)/question_mark/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bulbasaur/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ivysaur/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/venusaur/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/venusaur/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/venusaur/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/charmander/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/charmeleon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/charizard/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/charizard/mega_x/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/charizard/mega_y/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/squirtle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wartortle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/blastoise/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/blastoise/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/caterpie/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/metapod/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/butterfree/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/butterfree/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/weedle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kakuna/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/beedrill/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/beedrill/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pidgey/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pidgeotto/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pidgeot/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pidgeot/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rattata/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rattata/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/raticate/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/raticate/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/spearow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/fearow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ekans/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/arbok/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pikachu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pikachu/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/raichu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

# Dreamstone Ruination: Gorochu's follower (tools/art/species_refinement/gorochu_follower.py); 32x32 frames, as
# Raichu's prebuilt overworld.4bpp is (the 12x12 rules above are for the 96x96 sheets this build doesn't use)
$(POKEMONGFXDIR)/gorochu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

# Dreamstone Ruination: Valkeerin's follower (tools/art/valkeerin/follower32_user.py): nine 32x32 frames
$(POKEMONGFXDIR)/valkeerin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

$(POKEMONGFXDIR)/raichu/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sandshrew/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sandslash/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nidoran_f/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nidorina/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nidoqueen/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nidoran_m/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nidorino/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nidoking/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/clefairy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/clefable/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vulpix/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ninetales/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/jigglypuff/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wigglytuff/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zubat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zubat/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/golbat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/golbat/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/oddish/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gloom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gloom/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vileplume/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vileplume/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/paras/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/parasect/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/venonat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/venomoth/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/diglett/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dugtrio/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meowth/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/persian/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/psyduck/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/golduck/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mankey/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/primeape/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/growlithe/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/arcanine/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/poliwag/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/poliwhirl/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/poliwrath/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/abra/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kadabra/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kadabra/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/alakazam/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/alakazam/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/alakazam/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/machop/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/machoke/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/machamp/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bellsprout/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/weepinbell/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/victreebel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tentacool/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tentacruel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/geodude/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/graveler/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/golem/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ponyta/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rapidash/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slowpoke/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slowbro/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slowbro/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magnemite/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magneton/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/farfetchd/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/doduo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/doduo/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dodrio/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dodrio/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/seel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dewgong/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/grimer/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/muk/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shellder/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cloyster/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gastly/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/haunter/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gengar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gengar/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/onix/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/drowzee/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hypno/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hypno/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/krabby/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kingler/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/voltorb/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/electrode/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/exeggcute/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/exeggutor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cubone/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/marowak/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hitmonlee/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hitmonchan/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lickitung/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/koffing/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/weezing/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rhyhorn/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rhyhorn/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rhydon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rhydon/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chansey/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tangela/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kangaskhan/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kangaskhan/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/horsea/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/seadra/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/goldeen/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/goldeen/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/seaking/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/seaking/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/staryu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/starmie/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mr_mime/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scyther/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scyther/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/jynx/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/electabuzz/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magmar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pinsir/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pinsir/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tauros/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magikarp/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magikarp/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gyarados/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gyarados/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gyarados/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lapras/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ditto/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/eevee/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/eevee/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vaporeon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/jolteon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flareon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/porygon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/omanyte/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/omastar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kabuto/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kabutops/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/aerodactyl/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/aerodactyl/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/snorlax/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/articuno/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zapdos/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/moltres/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dratini/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dragonair/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dragonite/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mewtwo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mewtwo/mega_x/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mewtwo/mega_y/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mew/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chikorita/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bayleef/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meganium/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meganium/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cyndaquil/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/quilava/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/typhlosion/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/totodile/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/croconaw/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/feraligatr/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sentret/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furret/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hoothoot/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/noctowl/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ledyba/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ledyba/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ledian/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ledian/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/spinarak/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ariados/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/crobat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chinchou/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lanturn/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pichu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cleffa/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/igglybuff/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/togepi/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/togetic/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/natu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/xatu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/xatu/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mareep/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flaaffy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ampharos/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ampharos/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bellossom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/marill/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/azumarill/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sudowoodo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sudowoodo/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/politoed/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/politoed/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hoppip/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/skiploom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/jumpluff/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/aipom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/aipom/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sunkern/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sunflora/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/yanma/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wooper/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wooper/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/quagsire/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/quagsire/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/espeon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/umbreon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/murkrow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/murkrow/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slowking/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/misdreavus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/b/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/c/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/d/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/e/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/f/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/g/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/h/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/i/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/j/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/k/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/l/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/m/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/n/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/o/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/p/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/q/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/r/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/s/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/t/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/u/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/v/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/w/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/x/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/y/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/z/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/exclamation/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unown/question/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wobbuffet/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wobbuffet/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/girafarig/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/girafarig/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pineco/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/forretress/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dunsparce/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gligar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gligar/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/steelix/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/steelix/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/steelix/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/snubbull/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/granbull/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/qwilfish/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scizor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scizor/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scizor/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shuckle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/heracross/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/heracross/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/heracross/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sneasel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sneasel/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/teddiursa/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ursaring/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ursaring/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slugma/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magcargo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swinub/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/piloswine/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/piloswine/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/corsola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/remoraid/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/octillery/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/octillery/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/delibird/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mantine/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/skarmory/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/houndour/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/houndoom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/houndoom/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/houndoom/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kingdra/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/phanpy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/donphan/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/donphan/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/porygon2/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/stantler/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/smeargle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tyrogue/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hitmontop/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/smoochum/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/elekid/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magby/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/miltank/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/blissey/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/raikou/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/entei/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/suicune/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/larvitar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pupitar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tyranitar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tyranitar/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lugia/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/ho_oh/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/celebi/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/treecko/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/grovyle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sceptile/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sceptile/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/torchic/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/torchic/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/combusken/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/combusken/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/blaziken/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/blaziken/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/blaziken/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mudkip/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/marshtomp/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swampert/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swampert/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/poochyena/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mightyena/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zigzagoon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/linoone/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wurmple/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/silcoon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/beautifly/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/beautifly/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cascoon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dustox/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dustox/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lotad/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lombre/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ludicolo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ludicolo/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/seedot/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nuzleaf/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nuzleaf/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shiftry/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shiftry/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/taillow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swellow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wingull/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pelipper/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ralts/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kirlia/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gardevoir/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gardevoir/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/surskit/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/masquerain/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shroomish/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/breloom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slakoth/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vigoroth/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slaking/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nincada/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ninjask/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shedinja/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/whismur/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/loudred/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/exploud/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/makuhita/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hariyama/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/azurill/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nosepass/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/skitty/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/delcatty/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sableye/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sableye/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mawile/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mawile/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/aron/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lairon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/aggron/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/aggron/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meditite/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meditite/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/medicham/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/medicham/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/medicham/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/electrike/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/manectric/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/manectric/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/plusle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/minun/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/volbeat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/illumise/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/roselia/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/roselia/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gulpin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gulpin/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swalot/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swalot/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/carvanha/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sharpedo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sharpedo/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wailmer/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wailord/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/numel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/numel/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/camerupt/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/camerupt/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/camerupt/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/torkoal/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/spoink/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/grumpig/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/spinda/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/trapinch/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vibrava/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flygon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cacnea/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cacturne/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cacturne/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swablu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/altaria/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/altaria/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zangoose/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/seviper/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lunatone/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/solrock/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/barboach/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/whiscash/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/corphish/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/crawdaunt/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/baltoy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/claydol/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lileep/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cradily/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/anorith/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/armaldo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/feebas/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/milotic/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/milotic/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/castform/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/castform/sunny/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/castform/rainy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/castform/snowy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kecleon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shuppet/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/banette/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/banette/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/duskull/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dusclops/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tropius/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chimecho/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/absol/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/absol/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wynaut/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/snorunt/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/glalie/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/glalie/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/spheal/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sealeo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/walrein/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/clamperl/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/huntail/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gorebyss/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/relicanth/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/relicanth/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/luvdisc/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bagon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shelgon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/salamence/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/salamence/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/beldum/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/metang/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/metagross/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/metagross/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/regirock/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/regice/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/registeel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/latias/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/latias/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/latios/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/latios/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/kyogre/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/kyogre/primal/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/groudon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/groudon/primal/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/rayquaza/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/rayquaza/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/jirachi/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/deoxys/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/turtwig/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/grotle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/torterra/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chimchar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/monferno/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/infernape/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/piplup/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/prinplup/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/empoleon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/starly/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/starly/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/staravia/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/staravia/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/staraptor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/staraptor/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bidoof/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bidoof/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bibarel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bibarel/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kricketot/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kricketot/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kricketune/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kricketune/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shinx/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shinx/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/luxio/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/luxio/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/luxray/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/luxray/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/budew/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/roserade/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/roserade/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cranidos/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rampardos/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shieldon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bastiodon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/burmy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wormadam/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mothim/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/combee/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/combee/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vespiquen/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pachirisu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pachirisu/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/buizel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/buizel/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/floatzel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/floatzel/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cherubi/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cherrim/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shellos/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gastrodon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ambipom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ambipom/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/drifloon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/drifblim/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/buneary/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lopunny/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lopunny/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mismagius/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/honchkrow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/glameow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/purugly/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chingling/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/stunky/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/skuntank/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bronzor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bronzong/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bonsly/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mime_jr/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/happiny/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chatot/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/spiritomb/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gible/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gible/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gabite/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gabite/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/garchomp/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/garchomp/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/garchomp/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/munchlax/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/riolu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lucario/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lucario/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hippopotas/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hippopotas/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hippowdon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hippowdon/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/skorupi/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/drapion/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/croagunk/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/croagunk/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/toxicroak/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/toxicroak/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/carnivine/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/finneon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/finneon/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lumineon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lumineon/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mantyke/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/snover/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/snover/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/abomasnow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/abomasnow/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/abomasnow/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/weavile/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/weavile/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magnezone/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lickilicky/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rhyperior/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rhyperior/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tangrowth/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tangrowth/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/electivire/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magmortar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/togekiss/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/yanmega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/leafeon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/glaceon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gliscor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mamoswine/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mamoswine/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/porygon_z/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gallade/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gallade/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/probopass/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dusknoir/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/froslass/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rotom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/uxie/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mesprit/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/azelf/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dialga/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/palkia/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/heatran/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/regigigas/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/giratina/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/cresselia/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/phione/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/manaphy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/darkrai/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shaymin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/arceus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/victini/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/snivy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/servine/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/serperior/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tepig/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pignite/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/emboar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/oshawott/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dewott/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/samurott/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/patrat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/watchog/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lillipup/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/herdier/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/stoutland/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/purrloin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/liepard/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pansage/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/simisage/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pansear/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/simisear/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/panpour/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/simipour/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/munna/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/musharna/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pidove/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tranquill/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unfezant/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/unfezant/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/blitzle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zebstrika/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/roggenrola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/boldore/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gigalith/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/woobat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swoobat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/drilbur/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/excadrill/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/audino/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/audino/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/timburr/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gurdurr/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/conkeldurr/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tympole/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/palpitoad/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/seismitoad/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/throh/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sawk/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sewaddle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swadloon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/leavanny/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/venipede/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/whirlipede/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scolipede/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cottonee/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/whimsicott/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/petilil/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lilligant/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/basculin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sandile/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/krokorok/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/krookodile/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/darumaka/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/darmanitan/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/maractus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dwebble/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/crustle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scraggy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scrafty/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sigilyph/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/yamask/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cofagrigus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tirtouga/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/carracosta/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/archen/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/archeops/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/trubbish/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/garbodor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zorua/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zoroark/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/minccino/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cinccino/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gothita/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gothorita/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gothitelle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/solosis/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/duosion/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/reuniclus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ducklett/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swanna/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vanillite/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vanillish/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vanilluxe/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/deerling/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sawsbuck/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/emolga/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/karrablast/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/escavalier/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/foongus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/amoonguss/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/frillish/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/frillish/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/jellicent/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/jellicent/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/alomomola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/joltik/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/galvantula/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ferroseed/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ferrothorn/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/klink/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/klang/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/klinklang/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tynamo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/eelektrik/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/eelektross/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/elgyem/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/beheeyem/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/litwick/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lampent/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chandelure/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/axew/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/fraxure/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/haxorus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cubchoo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/beartic/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cryogonal/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shelmet/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/accelgor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/stunfisk/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mienfoo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mienshao/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/druddigon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/golett/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/golurk/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pawniard/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bisharp/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bouffalant/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rufflet/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/braviary/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vullaby/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mandibuzz/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/heatmor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/durant/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/deino/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zweilous/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hydreigon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/larvesta/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/volcarona/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cobalion/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/terrakion/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/virizion/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tornadus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/thundurus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/reshiram/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/zekrom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/landorus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kyurem/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/keldeo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meloetta/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/genesect/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chespin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/quilladin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chesnaught/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/fennekin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/braixen/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/delphox/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/froakie/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/frogadier/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/greninja/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bunnelby/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/diggersby/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/fletchling/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/fletchinder/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/talonflame/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scatterbug/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/spewpa/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/litleo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pyroar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pyroar/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flabebe/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/floette/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/florges/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/skiddo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gogoat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pancham/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pangoro/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furfrou/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/espurr/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meowstic/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meowstic/f/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/honedge/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/doublade/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/aegislash/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/spritzee/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/aromatisse/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/swirlix/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slurpuff/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/inkay/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/malamar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/binacle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/barbaracle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/skrelp/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dragalge/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/clauncher/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/clawitzer/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/helioptile/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/heliolisk/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tyrunt/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tyrantrum/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/amaura/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/aurorus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sylveon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hawlucha/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dedenne/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/carbink/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/goomy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sliggoo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/goodra/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/klefki/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/phantump/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/trevenant/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pumpkaboo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gourgeist/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bergmite/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/avalugg/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/noibat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/noivern/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/xerneas/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/xerneas/active/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/yveltal/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/zygarde/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/diancie/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/diancie/mega/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hoopa/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/volcanion/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rowlet/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dartrix/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/decidueye/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/litten/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/torracat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/incineroar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/popplio/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/brionne/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/primarina/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pikipek/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/trumbeak/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/toucannon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/yungoos/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gumshoos/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/grubbin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/charjabug/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vikavolt/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/crabrawler/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/crabominable/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/oricorio/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cutiefly/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ribombee/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rockruff/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lycanroc/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lycanroc/dusk/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lycanroc/midnight/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wishiwashi/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mareanie/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/toxapex/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mudbray/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mudsdale/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dewpider/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/araquanid/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/fomantis/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lurantis/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/morelull/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shiinotic/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/salandit/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/salazzle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/stufful/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bewear/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bounsweet/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/steenee/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tsareena/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/comfey/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/oranguru/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/passimian/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wimpod/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/golisopod/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sandygast/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/palossand/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pyukumuku/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/type_null/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/silvally/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/minior/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/komala/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/turtonator/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/togedemaru/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mimikyu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bruxish/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/drampa/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dhelmise/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/jangmo_o/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hakamo_o/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kommo_o/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tapu_koko/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tapu_lele/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tapu_bulu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tapu_fini/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cosmog/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cosmoem/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/solgaleo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lunala/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nihilego/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/buzzwole/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pheromosa/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/xurkitree/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/celesteela/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kartana/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/guzzlord/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/necrozma/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/necrozma/dawn_wings/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/necrozma/dusk_mane/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/necrozma/ultra/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magearna/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/marshadow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/poipole/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/naganadel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/stakataka/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/blacephalon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zeraora/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meltan/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/melmetal/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/grookey/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/thwackey/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rillaboom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scorbunny/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/raboot/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cinderace/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sobble/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/drizzile/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/inteleon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/skwovet/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/greedent/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rookidee/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/corvisquire/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/corviknight/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/blipbug/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dottler/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/orbeetle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nickit/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12
# Dreamstone Ruination (2026-12-22): Jousteel's follower is 32x32 frames; the 12x12 rule fails on it ("height in
# tiles (4) isn't a multiple of 12") the moment its sheet is rebuilt. 4x4 reproduces the built file byte for byte.
$(POKEMONGFXDIR)/jousteel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
# Dreamstone Ruination (2026-12-22): Joustroll's follower is 32x32 frames; the 12x12 rule fails on it ("height in
# tiles (4) isn't a multiple of 12") the moment its sheet is rebuilt. 4x4 reproduces the built file byte for byte.
$(POKEMONGFXDIR)/joustroll/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

$(POKEMONGFXDIR)/thievul/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gossifleur/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/eldegoss/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wooloo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dubwool/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chewtle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/drednaw/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/yamper/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/boltund/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rolycoly/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/carkol/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/coalossal/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/applin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flapple/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/appletun/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/silicobra/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sandaconda/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cramorant/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/arrokuda/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/barraskewda/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/toxel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/toxtricity/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/toxtricity/low_key/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sizzlipede/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/centiskorch/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/clobbopus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/grapploct/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sinistea/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/polteageist/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hatenna/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hattrem/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hatterene/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/impidimp/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/morgrem/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/grimmsnarl/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/obstagoon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/perrserker/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cursola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sirfetchd/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mr_rime/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/runerigus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/milcery/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/alcremie/strawberry/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/falinks/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pincurchin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/snom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/frosmoth/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/stonjourner/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/eiscue/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/indeedee/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/indeedee/f/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/morpeko/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cufant/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/copperajah/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dracozolt/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/arctozolt/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dracovish/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/arctovish/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/duraludon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dreepy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/drakloak/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dragapult/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zacian/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zacian/crowned_sword/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zamazenta/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zamazenta/crowned_shield/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/eternatus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kubfu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/urshifu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zarude/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/regieleki/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/regidrago/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/glastrier/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/spectrier/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/calyrex/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/calyrex/shadow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/calyrex/ice/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zapdos/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meowth/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ponyta/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rapidash/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slowpoke/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slowbro/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/farfetchd/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/weezing/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mr_mime/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/articuno/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/moltres/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slowking/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/corsola/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zigzagoon/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/linoone/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/darumaka/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/darmanitan/galar_standard/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/yamask/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/stunfisk/galar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/growlithe/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/arcanine/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/voltorb/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/electrode/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/braviary/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

# 32x32 frames: 4x4-tile metatiles (the 12x12 rules above only work because their .4bpp are pre-built)
$(POKEMONGFXDIR)/rufflet/emergent/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

# 32x32 frames: 4x4-tile metatiles (the 12x12 rules above only work because their .4bpp are pre-built)
$(POKEMONGFXDIR)/braviary/emergent/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

# 32x32 frames: 4x4-tile metatiles (Deliklaws's follower, tools/art/deliklaws/build_sprites.py)
$(POKEMONGFXDIR)/delibird/emergent/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

$(POKEMONGFXDIR)/qwilfish/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sneasel/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sneasel/hisui/overworldf.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zorua/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zoroark/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/samurott/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lilligant/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sliggoo/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/goodra/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/avalugg/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/decidueye/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/typhlosion/hisui/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dialga/origin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/palkia/origin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/wyrdeer/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kleavor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/basculin/white_striped/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/basculegion/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/basculegion/f/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ursaluna/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sneasler/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/overqwil/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/enamorus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/enamorus/therian/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/pichu/spiky_eared/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/deoxys/attack/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/deoxys/defense/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/deoxys/speed/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/burmy/sandy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/burmy/trash/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wormadam/sandy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wormadam/trash/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shellos/east/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gastrodon/east/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rotom/heat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rotom/wash/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rotom/frost/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rotom/fan/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rotom/mow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/giratina/origin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/fighting/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/flying/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/poison/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/ground/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/rock/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/bug/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/ghost/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/steel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/fire/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/water/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/grass/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/electric/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/psychic/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/ice/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/dragon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/dark/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/arceus/fairy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/basculin/blue_striped/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/deerling/autumn/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/deerling/summer/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/deerling/winter/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sawsbuck/autumn/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sawsbuck/summer/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sawsbuck/winter/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meloetta/pirouette/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/polar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/tundra/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/continental/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/garden/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/elegant/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/modern/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/marine/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/archipelago/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/high_plains/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/sandstorm/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/river/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/monsoon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/savanna/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/sun/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/ocean/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/jungle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/fancy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/poke_ball/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vivillon/meadow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flabebe/yellow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flabebe/blue/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flabebe/orange/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flabebe/white/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/floette/yellow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/floette/blue/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/floette/orange/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/floette/white/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/floette/eternal/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/florges/yellow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/florges/blue/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/florges/orange/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/florges/white/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furfrou/heart/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furfrou/star/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furfrou/diamond/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furfrou/debutante/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furfrou/matron/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furfrou/dandy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furfrou/la_reine/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furfrou/kabuki/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/furfrou/pharaoh/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hoopa/unbound/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/rattata/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/raticate/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/raichu/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sandshrew/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sandslash/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/vulpix/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ninetales/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/diglett/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dugtrio/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meowth/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/persian/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/geodude/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/graveler/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/golem/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/grimer/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/muk/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/exeggutor/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/marowak/alola/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wooper/paldea/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/clodsire/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sprigatito/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/floragato/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/meowscarada/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/fuecoco/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/crocalor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/skeledirge/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/quaxly/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/quaxwell/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/quaquaval/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lechonk/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/oinkologne/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/oinkologne/f/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tarountula/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/spidops/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nymble/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/lokix/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pawmi/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pawmo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pawmot/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tandemaus/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/maushold/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/maushold/four/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/fidough/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dachsbun/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/smoliv/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dolliv/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/arboliva/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/squawkabilly/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/squawkabilly/blue/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/squawkabilly/white/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/squawkabilly/yellow/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/nacli/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/naclstack/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/garganacl/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/charcadet/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/armarouge/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ceruledge/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tadbulb/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bellibolt/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wattrel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kilowattrel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/maschiff/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/mabosstiff/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shroodle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/grafaiai/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bramblin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/brambleghast/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/toedscool/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/toedscruel/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/klawf/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/capsakid/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scovillain/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rellor/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/rabsca/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flittle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/espathra/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tinkatink/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tinkatuff/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tinkaton/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wiglett/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wugtrio/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/bombirdier/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/finizen/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/palafin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/palafin/hero/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/varoom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/revavroom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cyclizar/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/orthworm/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/glimmet/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/glimmora/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/greavard/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/houndstone/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flamigo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cetoddle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/cetitan/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kingambit/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/veluza/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dondozo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/tatsugiri/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tatsugiri/droopy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tatsugiri/stretchy/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/annihilape/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/farigiraf/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dudunsparce/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dudunsparce/three_segment/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/great_tusk/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/scream_tail/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/brute_bonnet/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/slither_wing/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/flutter_mane/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sandy_shocks/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/iron_treads/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/iron_bundle/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/iron_hands/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/iron_jugulis/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/iron_moth/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/iron_thorns/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/frigibax/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/arctibax/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/baxcalibur/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gimmighoul/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gholdengo/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/wo_chien/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chien_pao/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ting_lu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/chi_yu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/roaring_moon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/iron_valiant/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/koraidon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/miraidon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/iron_leaves/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/walking_wake/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/dipplin/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/poltchageist/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/sinistcha/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/okidogi/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/munkidori/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/fezandipiti/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ogerpon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ogerpon/cornerstone/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ogerpon/hearthflame/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ogerpon/wellspring/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/hydrapple/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/archaludon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gouging_fire/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/raging_bolt/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/iron_boulder/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/iron_crown/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/terapagos/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/terapagos/terastal/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pecharunt/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tauros/paldea_aqua/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tauros/paldea_blaze/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tauros/paldea_combat/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/ursaluna/bloodmoon/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/shaymin/sky/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/oricorio/pom_pom/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/oricorio/pau/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/oricorio/sensu/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zygarde/10_percent/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/zygarde/complete/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/magearna/original_color/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kyurem/white/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/kyurem/black/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/tornadus/therian/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/thundurus/therian/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8

$(POKEMONGFXDIR)/landorus/therian/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pumpkaboo/small/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pumpkaboo/large/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/pumpkaboo/super/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gourgeist/small/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gourgeist/large/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(POKEMONGFXDIR)/gourgeist/super/overworld.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 12 -mheight 12

$(MISCGFXDIR)/emotes.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 2

# All pokeballs are 16x32
$(OBJEVENTGFXDIR)/misc/ball_%.4bpp: $(OBJEVENTGFXDIR)/misc/ball_%.png ; $(GFX) $< $@ -mwidth 2 -mheight 4

graphics/door_anims/battle_tower_multi_corridor.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_lugh.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_felix.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_dale.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_gram.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_acolyte.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_acolyte_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_cardinal.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_beads_m.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_beads_f.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_beads_m_kneel.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_walk.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/ambrose_seated.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

$(OBJEVENTGFXDIR)/people/osrid_seated.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

# DR_SLIP_OW begin
$(OBJEVENTGFXDIR)/people/dr_armaldo.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_armaldo_primal.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_dark_fireball.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_eden_slumped.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_beads_cardinal.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_eden_collapsed.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
# DR_SLIP_OW end





$(OBJEVENTGFXDIR)/people/dr_impact.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

$(OBJEVENTGFXDIR)/people/dr_urbanus_remains.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4

# --- Dreamstone Ruination: portrait dialogue busts (96x96, drawn as a BG0 window) ---
# 80x80 MonoMyth-style busts (2026-11-16). -mwidth 10 -mheight 10 = a 10x10 tile block
# in reading order. History: -mwidth 12 -mheight 12 = a 12x12 tile block in reading order, which is the
# layout a window pixel buffer expects. Was -mwidth 4 -mheight 4 (64x64) while
# the comment still claimed 96x96; the art was being downscaled 1.5x and blurred.
PORTRAITGFXDIR := graphics/portraits

$(PORTRAITGFXDIR)/%.4bpp: $(PORTRAITGFXDIR)/%.png
	$(GFX) $< $@ -mwidth 10 -mheight 10

$(PORTRAITGFXDIR)/%.gbapal: $(PORTRAITGFXDIR)/%.png
	$(GFX) $< $@

$(PORTRAITGFXDIR)/%.4bpp.lz: $(PORTRAITGFXDIR)/%.4bpp
	$(GFX) $< $@

# Riding (the Red Bridle, user 2026-12-08; tools/art/riding/build_riding.py)
$(OBJEVENTGFXDIR)/people/osrid_rider.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/people/osrid_riding_blank.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 2 -mheight 4
$(OBJEVENTGFXDIR)/riding/venusaur_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/persian_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/persian_alola_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/arcanine_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/arcanine_hisui_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/ponyta_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/rapidash_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/rapidash_galar_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/slowpoke_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/slowpoke_galar_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/rhyhorn_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/tauros_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/tauros_paldea_combat_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/tauros_paldea_blaze_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/tauros_paldea_aqua_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/vaporeon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/flareon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/espeon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/umbreon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/leafeon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/glaceon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/meganium_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/typhlosion_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/typhlosion_hisui_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/furret_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/clodsire_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/girafarig_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/farigiraf_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/ursaluna_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/piloswine_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/mamoswine_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/houndoom_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/donphan_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/stantler_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/wyrdeer_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/raikou_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/entei_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/suicune_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/mightyena_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/delcatty_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/lairon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/manectric_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/camerupt_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/tropius_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/absol_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/walrein_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/shelgon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/salamence_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/grotle_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/torterra_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/luxio_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/luxray_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/bastiodon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/floatzel_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/purugly_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/skuntank_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/hippopotas_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/hippowdon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/dialga_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8
$(OBJEVENTGFXDIR)/riding/dialga_origin_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8
$(OBJEVENTGFXDIR)/riding/heatran_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/samurott_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/samurott_hisui_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/stoutland_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/liepard_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/blitzle_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/zebstrika_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/krokorok_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/darmanitan_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/darmanitan_galar_standard_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/sawsbuck_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/sawsbuck_summer_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/sawsbuck_autumn_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/sawsbuck_winter_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/beartic_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/bouffalant_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/zweilous_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/cobalion_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/terrakion_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/virizion_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/keldeo_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/pyroar_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/skiddo_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/gogoat_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/amaura_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/aurorus_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/bergmite_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/avalugg_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/avalugg_hisui_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/xerneas_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8
$(OBJEVENTGFXDIR)/riding/xerneas_active_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8
$(OBJEVENTGFXDIR)/riding/volcanion_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/lycanroc_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/lycanroc_midnight_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/lycanroc_dusk_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/mudbray_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/mudsdale_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/type_null_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/solgaleo_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/stakataka_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/dubwool_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/drednaw_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/boltund_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/cufant_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/copperajah_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/zacian_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/zacian_crowned_sword_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/zamazenta_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/zamazenta_crowned_shield_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/glastrier_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/spectrier_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/skeledirge_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/oinkologne_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/oinkologne_f_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/mabosstiff_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/cyclizar_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/great_tusk_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/slither_wing_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/sandy_shocks_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/iron_treads_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/chien_pao_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/ting_lu_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/roaring_moon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/miraidon_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8
$(OBJEVENTGFXDIR)/riding/iron_leaves_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/gouging_fire_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/raging_bolt_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 8 -mheight 8
$(OBJEVENTGFXDIR)/riding/iron_boulder_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
$(OBJEVENTGFXDIR)/riding/iron_crown_front.4bpp: %.4bpp: %.png
	$(GFX) $< $@ -mwidth 4 -mheight 4
# Riding end

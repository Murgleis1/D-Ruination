# Portrait rework (user 2026-11-16: "I want MonoMyth's portrait system ... our portraits are blurry and ugly")

## What MonoMyth does (measured from the ROM, tools/monomyth/mm_portraits.py)
- One portrait = one **80x80** image, 4bpp, LZ77, one raw 16-colour palette, **index 0 transparent**.
- **No frame, no window box**: a head-and-shoulders bust, right-aligned in the canvas, cut flat at
  the bottom. On screen it sits at the **bottom right**, standing on the text box's top edge, over
  the map. The speaker's name is **inline** in the text ("Mom: We love you, River!").
- Every expression, hand gesture and emote mark ("?", heart, sweat, anger) is its own full image:
  495 portraits, ~70 characters, typically 3-10 images each.
- The art is authored AT 80x80: clean 1px dark outlines on the silhouette and every feature, flat
  cel shading with 2-3 tones per material, a deliberate 15-colour budget per portrait.

## Why ours look bad (evidence: ours_engine_vs_source.png)
1. **Not authored at size.** Our 96x96 sources are crops of larger illustrations, downscaled: soft
   edges, staircase jaggies, no consistent outline, muddy mid-tones. No palette fix can repair that.
2. **Conversion bugs in the engine copies** (engine PNG vs _src):
   - Baradus: sunglasses lenses (black) landed on index 0 -> transparent holes.
   - Osrid: outline/edge pixels dropped to transparent -> magenta holes around the silhouette.
   - Glaive: part of an eye became transparent.
   - Cadmus: 14-colour reduction dropped his red eyes and purple collar.
3. **Display.** 96x96 square box at the top-left with a separate nameplate: larger than MonoMyth's
   80x80, framed as a crop instead of a bust, and away from the text it belongs to.

## Plan (pending user choices)
- Engine: 80x80 transparent bust, bottom-right on the text box edge, no box; inline speaker name.
- Art: each principal rebuilt from the closest MonoMyth portrait (permission granted), recoloured
  to the character; identity details (Osrid's mask, Baradus's glasses, Cadmus's hat) as edits on
  top. Expression sets come from the base's own set (neutral/smile/negative/anger/gestures).
- Catalogue: catalogue_000..448.png (every MonoMyth portrait, numbered); candidates_round1.png.

## Decisions (user 2026-11-16)
- APPROVED: MonoMyth's portrait system (80x80 transparent bust, bottom-right on the text box,
  inline speaker name) and rebuilding each principal from MonoMyth bases.
- Bases (assistant's picks, approved): Glaive #97, Ambrose #274, Baradus #314, Kimaris #115,
  Eden #113 (recoloured blonde), Cadmus #7 (hat recoloured purple).
- OSRID: base = the masked man fought at Sunbeached Cliffs: the DARK GREEN BUG MASK (user
  correction) -- overworld sprite #136 (assets/monomyth_ow/mm_ow136_bug_masked_man.png), portraits
  #383-390 (same colours: the OW palette shares 7 exact colours with them). Draft 1 used the
  spiked-helmet man #156 by mistake (kept for reference only). Reworked into Osrid
  (user: "make a better main character sprite for Osrid than the current overworld sprite").
- BARADUS (lore): his tribe has darker, bronzed skin -- portrait AND overworld sprite carry it;
  facial hair, at least a five o'clock shadow.

## Tooling
- tools/monomyth/mm_portraits.py: every MonoMyth portrait from the ROM (catalogue_*.png).
- tools/monomyth/mm_overworld.py: every MonoMyth 16x32 overworld sprite, decoded by the game
  itself under emulation (assets/monomyth_ow/catalogue_ow16x32.png), full 9-frame extraction.

## Status 2026-11-16 (v1 in the game)
- Engine: 80x80 bust at tile rows 4-13 / cols 19-28 on BG0 (palette 13), transparent index 0,
  standing on the text box frame; SPEAKER_NAME_INLINE prints "Name: " at the start of a message
  (src/field_message_box.c). Verified on the cold open (ingame_cadmus_v1.png).
- Art: all 17 registered portraits rebuilt by tools/art/portraits_mm.py from MonoMyth bases
  (portraits_v1_before_after.png). The old 96x96 masters + build_portraits.py (median-cut
  quantiser: the source of the transparent-lens / outline-hole / lost-colour bugs) are retired to
  legacy_96px/.
- Osrid's base is KAKUGO (user-named): MonoMyth's dark green bug-masked hero, ruby visor eyes,
  scarf; OW #136, portraits #383-390. Portrait v1: hood -> dark green, visor plate -> cream mask,
  antennae -> red-orange hair.
- Next: Osrid OW draft 2 review; extra expressions (Eden wave, Kakugo set for Osrid); Baradus's
  round sunglasses if wanted; overworld sprites for the other principals from MonoMyth bases.

## Correction (user 2026-11-16, 12:38): "the portraits and sprites in the game [must] BE what we had
originally ... adapt my art into the MonoMyth system and rebuild them cleanly if necessary, not just
recolor or tweak existing MonoMyth portraits and overworld sprites."
- The MonoMyth-recolour portraits (v1) are withdrawn from the game (kept for reference only in
  mm_recolour_v1/; tools/art/portraits_mm.py is NOT part of the pipeline). Osrid OW drafts 1-2
  (MonoMyth #156/#136) are likewise reference only and were never wired in.
- v2 in the game: the project's own portraits, adapted by tools/art/portrait_adapt.py -- 80x80
  native-scale crop (no resampling), solid edges, index 0 reserved for transparency, accent-
  preserving 15-colour palette. Fixes the lens/outline/eye/collar defects. Engine unchanged
  (MonoMyth placement + inline names).
- Open: our art is a face close-up filling its square, so in game it reads as a square panel, not
  a MonoMyth bust (head + shoulders, transparent around). A true MonoMyth fit needs each portrait
  rebuilt as a bust at MonoMyth's scale -- pending the user's direction.

## v3 (user 2026-11-16: "Rebuild the portraits please") -- in the game
- tools/art/portrait_rebuild.py: each OWN portrait rebuilt as a MonoMyth-scale bust: the master's
  own 15 colours only; 3:2 reduction by dominant-colour vote (no blended colours, ties to the
  darker so lines survive); 1px outline in the darkest NEUTRAL colour; lone-pixel cleanup;
  bottom-aligned, centred, transparent around (rebuilt_v3_before_after.png, ingame_rebuilt_v3.png).
- Osrid (user 2026-11-16, 13:05): his overworld sprite is to be designed on KAKUGO's overworld
  sprite, and his portrait redesigned in MonoMyth's style. Kakugo's portrait = MonoMyth #69/#70
  (brown spiked helmet, ruby goggle eyes, white scarf, dark coat). His overworld sprite has NOT
  been located yet: not among the 211 16x32 / 137 32x32 entries of the main graphics table
  (0x93C0F8), not on the Sunbleached Cliffs map's object list (scripted VAR sprite); his dialogue
  text is compressed, so the script can't be traced from it.

## v4 (user 2026-11-16: "you chopped off part of the top of heads")
- Cause (measured): every master except Osrid's has hair running off its top edge (16-56 opaque px
  on row 0); the rebuild kept the cut, which reads as a chopped head on a free-standing bust.
- Fix: crown() closes each cut with an elliptical cap filled from the hair's own rows mirrored
  upward, restricted to the cut's dominant hair colours (a skin parting on Baradus is excluded),
  then outlined with the rest (rebuilt_v4_busts.png).
- KAKUGO found: Sunbleached Cliffs script `addobject 8` -> applymovement -> trainerbattle (no
  intro) 0x12F; object 8 = graphics id 0xCD. The graphics table really starts at 0x93BF90 (my
  first table base was 90 entries late). Sheet: assets/monomyth_ow/mm_ow_kakugo.png (10 frames).

## v5 (user 2026-11-16, 14:12-14:16)
- Portrait crowns: v4 capped each cut segment separately -> "a lump on its head". Now one dome on
  the cut row (half-width -> 0 over half the half-width), mirrored hair fill, existing art never
  overwritten; Kimaris (cut through an already tapering crown) gets a low dome on the head's width.
  Per-portrait table CROWN in portrait_rebuild.py; checked one by one (rebuilt_v5_busts.png).
- Osrid OW (user: "take Osrid's entire headsprite ... put it on Kakugo's body"):
  tools/art/osrid_ow_transplant.py -- Osrid's head pixels exactly as drawn, seated on Kakugo's
  neck per direction (standing frames), walk frames move the head by each sheet's own bob; Kakugo's
  coat/scarf -> Osrid's tunic greens; exact 15-colour palette (osrid_ow_draft5_*.png). Draft.
- Osrid portrait: Kakugo is a REFERENCE (positioning, shading, colours) only; his portrait stays his
  design, restyled -- in progress (tools/art/osrid_portrait.py, cel posterisation).

## v6 (user 2026-11-16, 14:28) -- in the game
- Crowns: both dome versions read as lumps -- an ellipse leaves its base with vertical sides, so the
  outline pinches where it meets the head's slope. crown() now continues each side at the head's
  measured edge slope plus a gentle quadratic rounding: smooth outline, no pinch, no per-portrait
  table (rebuilt_v6_busts.png).
- Baradus (Yo'aki tribe, bible/09): bronze skin ramp on his portraits (master recolour, same ranks),
  battle sprite (palette entry 1) and overworld sprite (entries 1-2) (baradus_bronze_sprites.png).
- Osrid OW v6 installed: his head on Kakugo's body, his OLD outfit by zone (green collar/scarf, dark
  torso, grey armoured arms, tan hands, dark legs; green cloak from behind), the old sheet's own
  colours; original kept at legacy_96px/osrid_ow_original.png (ingame_osrid_ow_v6.png).

## v7 (user 2026-11-16, 14:34)
- "A weird slight pointiness on many heads": the slope-continued crown met the steep, already
  CURVING outline at the cut (measured: Eden narrows ~1.3 px/row/side) and closed as a peak.
  crown() now FITS the head's own curvature -- half-width^2 as a quadratic in y (an ellipse) over the
  9 rows under the cut -- and extends it until it closes: round, the head's own curve
  (crowns_v7_vs_originals.png: originals above, rebuilds below; rebuilt_v7_busts.png).
- Baradus battle sprite: pixels were untouched, but his features (mouth, goatee, jaw shading) are
  palette entry 2 (71,60,57), which vanished against the bronze skin. Skin (166,110,72) and feature
  colour (42,24,18) now keep the original's contrast (baradus_front_face_fix.png).

## Baradus beard v8 (2026-11-16)
Rejected: strands drawn up from the jaw (read as a black slash; on the battle sprite a dangling tie).
Rebuilt from a pixel study of MonoMyth #351: the beard is the jaw outline grown thick -- 2 solid rows
at the chin bottom, 2 rows of strands (dark with skin gaps), a row of flecks, filling the whole chin V;
the moustache covers the upper lip (mouth row + 1 above, drooping wider), lower lip still visible.
Beard and moustache use his hair black: no new palette entries. Jaw is identical in all three
expressions, so one pattern fits; expression creases and the anger teeth are untouched.
Images: baradus_beard_v8_cmp.png, baradus_beard_v8_chin.png. Sprites wait for portrait approval.

## Baradus v10 -- APPROVED by user (2026-11-16)
- Chin beard kept (v8 construction). Moustache REMOVED: user wants his mouth and nose exactly as
  originally drawn. Verified pixel-exact: nothing above native row 36 differs from the unedited build
  except two sideburn px at the ear (32,34),(31,35).
- Collar flap beside the chin trimmed down (MASTER_TRIM), outline step borders the new top edge;
  the uncovered area under the jaw is his neck in shadow (TRIM_FILL), outside the silhouette is bg.
- Pipeline guarantee added: protect() restores every pixel outside a drawn edit's footprint from the
  unedited build (palette re-pick + despeckle had nudged his lower lip). Footprint = drawn edits only
  (not the lore recolour); trim judges collar-vs-skin on the pre-beard art.
Images: baradus_beard_v10_cmp.png, baradus_beard_v10_collar.png.

## Baradus sprites: chin beard to match portrait v10 (2026-11-16)
- Battle front pic: chin outline row 17 + row 16 (incl. jaw corners) solid hair-black (idx 13),
  ragged top on row 15 (29,32,33). Mouth (31,14) and everything above untouched; no pixel directly
  under the mouth (the rejected version read as a dangling tie).
- Overworld: every frame showing his face (front 0,3,4; side 2,7,8), found by pattern: chin row
  black + jaw-shadow px at each side of the lower face black (a U framing the lower face; side
  frames along the profile jaw). Back frames unchanged.
- Verified: compiled .4bpp decodes pixel-identical to the PNGs.
Images: baradus_battle_beard.png, baradus_ow_beard.png.

- 2026-11-16 user: overworld beard "doesn't look good" -> REVERTED to the pre-beard sprite (fd50fadc9).
  Battle sprite keeps its beard (user: it needs the beard).

## Baradus battle sprite beard -- REDONE, candidate 2 APPROVED (2026-11-16)
The previous battle beard (a962c0070) was on his NECK. Aligning his sprite to its source sprite
(trainer094, the user's base) on the feature lines showed: source mouth row 12, chin underside row 14,
rows 15-17 = neck between the collar flaps. Baradus's chin is rows 13-14; rows 15-16 (x30-32) are neck.
Approved construction (MonoMyth #105 study): row 14 (bottom of the face) beard-dark (idx 11) with one
bronze-shadow gap, row 13 bronze-shadow at the jaw corners + one dark px rising at the chin centre;
neck untouched. New colour: free palette slot 14 = bronze skin shadow (118,74,46).
Image: baradus_battle_chin_beard_candidates.png (candidate 2).

## Option C (user 2026-11-16): 2/3 size, hand-cleaned per portrait
- Measured: MonoMyth busts (495) top row ~10, height ~70, head ~46 px wide. Native 48: 49 tall,
  head 39 (too small). 2/3: 66 tall, head 52 (right size) but a 4/3 enlargement doubles px on a
  fixed grid (uneven eyes, 1-px lines). User picked C: 2/3 + hand cleanup.
- Tried and rejected (my review): seam-insertion enlargement -- keeps details exact but distorts
  proportions (hat balloons, eyes too small). Removed.
- tools/art/portrait_patches.py: per-portrait text-grid pixel patches applied after the 2/3 resize
  (portrait_rebuild main, PORTRAIT_SCALE=x). Colours matched to the portrait's own palette.
- Cadmus v1 (48 px per expression): eyes (left: removed doubled bottom row; right: single red
  pupil, lower row W M L, 1-px brown edge), right brim tip tapered like the left, chin stubble
  texture redrawn (brown/dark brown with ~1-in-4 grey flecks). Verified in-game: 0 px diff.
  Open: ear top row doubled (y45-46); small stair-steps on the cheek light diagonal.
  Image: cadmus_cleanup_v1.png. Awaiting user review before install.
- Cadmus v2: hat top rounded (user: "still looks partly cut off"): centre rises 2 rows to a 13-px
  top, stepping 4/3/2 px out to the corners. Image: cadmus_hat_round_v2.png.
- 2026-11-16 INSTALLED (user: hat "looks perfect"): Cadmus neutral/smile (option C v2) and Baradus
  positive/anger/negative (v10 beard + collar trim) at 2/3. In-game Cadmus == PNG (0 px diff).
  Other characters keep their current portraits until each is cleaned and approved.
- Kimaris v1: faces/eyes/mouths survived the 2/3 resize (no patches needed). Crown lump fixed: the
  reconstructed top widened in 4-px jumps (cap on the head); rows 15-20 rebuilt from a 10-px top,
  widening 3,1,2,1-2,2 px per row, outline/shade/hair structure kept (45 px, all 4 expressions).
  Image: kimaris_cleanup_v1.png. Awaiting review.
- Glaive v1 (all 3 expressions, 25 px): left eye -- the 4/3 grid doubled the highlight and dropped
  the black pupil; pupil restored 2 px tall under the highlight (as his right eye), doubled lower
  lid row back to skin; hair spike from the side completion (x71-74, y39-43) trimmed to a 1-px curve.
  Crown measured fine (15-px top, widens 4,3,3).
- Eden v1 (10 px): 6-px nub on top (5-px jump each side) -> top row widened to 10 px; right-side
  completion bulge had square corners -> rounded (64,65,66..66,65,64).
  Images: cleanup_kimaris_glaive_eden_v1.png, glaive_eyes_v1.png. Awaiting review.
- 2026-11-16 INSTALLED (user: "I like the work"): Kimaris x4, Glaive x3, Eden (cleanup v1, 2/3).
  Compiled .4bpp == PNG for all 8. Note: Eden has ONE portrait (neutral); the PellucaUmbraLab script
  asks for POSITIVE/NEGATIVE, which fall back to neutral.
- Eden POSITIVE/SMILE added (user: "a copy of the current Eden portrait but upturn her mouth"):
  _src/eden_positive.png = copy of eden.png; PATCHES['eden_positive'] = Eden's cleanup + a 7-px smile
  (centre of the mouth line stays, ends lift a row, shadow-side corner ticks up, the down-turned mark
  -> skin), drawn the way the user's own smiles are. Registered as both PORTRAIT_EXPR_POSITIVE and
  PORTRAIT_EXPR_SMILE. Verified in-game in the lab theft scene ("Sorry for the intrusion, boys!").
  Images: eden_positive_v1.png, ingame_eden_positive.png. Playtest driver: tools/playtest/lab_eden_scene.py.
- Found while testing (not portraits): Eden's first lab line overflows the text box ("But o|n" cut
  off); Cadmus is asked for PORTRAIT_EXPR_ANGER, which he does not have (falls back to neutral).

## Osrid trainer pics + portrait, round 1 (user 2026-11-17) -- candidates, NOT installed
User: "make sure Osrid's portrait, front trainer sprite and back sprite are a lot better ... in the
style of MonoMyth" / "study every trainer backsprite and frontsprite in MonoMyth".
- Study: all 136 fronts + 11 backs extracted and measured (tools/art/MONOMYTH_TRAINER_STYLE.md).
  Current Osrid front: 0% black silhouette edge (MonoMyth ~50%) and art cut by the top edge;
  current back: full-body figure, 4 identical frames (MonoMyth: right-facing rear bust, real throw).
- Front candidate A (tools/art/osrid_trainer_front.py): Kakugo's front (#10, identified against his
  portraits #69/#70) MIRRORED for pose/anatomy -- the same "his head on Kakugo's body" approach the
  user approved for the overworld sprite. Osrid's head hand-authored from his portrait (silhouette =
  dominant-vote downscale), hair streaming with the scarf's wind; scarf -> his green, gloves -> tan
  leather, coat -> his armour brown-grey, lining -> hair orange.
- Back candidate B (tools/art/osrid_trainer_back.py): MonoMyth back #4 (adult rear bust, 4-frame
  throw) for anatomy/animation; hair carved into his spikes by polar modulation of the outline, face
  -> mask profile with eye mark + drip, hands -> gloves, coat/strap/scarf -> his colours.
- Portrait P4 (tools/art/osrid_portrait_refine.py): the same drawing; hair 5 stacked tones -> 3 flat
  + rim light; scarf/armour near-black interleaved greens -> mode-filtered cel shapes on a real ramp;
  glyph kept stroke-for-stroke (two weights).
- review.py: new `back` mode (64x64 or 64x256; cut allowed bottom/left/right, as all 11 MonoMyth
  backs are). All three candidates pass; sheet: osrid_round1/review_round1.png (back shown composited
  into the real Eden battle frame at the measured position 48,48).
- Open for the user: base choices (Kakugo pose / MonoMyth #4), coat colour (armour brown-grey, as the
  portrait, vs the green cloak of the current front and OW), portrait refinement depth.

## Osrid round 2 (user 2026-11-17, 12:13) -- candidates, NOT installed
User: (1) portrait: "smeared or accidentally deleted some of the black on his eye of horus";
(2) front: "hair is way too huge and the mask is too small ... get it closer to his updated portrait
in terms of element balance"; (3) back: "more accurate to the actual design of Osrid".
- (1) Cause, measured: the drip's lower part and a brow stroke are drawn in the master's dark
  brown (93,81,66), which round 1 treated as anti-aliasing and lightened; two spiral strokes were
  removed by the isolated-pixel cleanup. Fix: every glyph pixel is solid black and re-applied after
  all filters (osrid_portrait_refine.py). Verified: no glyph stroke lighter than the original.
- (2) Head redrawn to the portrait's balance: mask 8x12 (was 6x8), about half the head width; hair
  crown 4 rows plus the swept mass behind. Glyph at sprite scale: eye (lid, pupil) plus the tear
  from its corner; the brow is dropped because at 8 px it fused with the drip into a "T".
- (3) Back: #4's head removed entirely; Osrid's head from behind built from shapes (skull + swept
  spikes of varied length + fringe over the mask; mask side-on as an oval with only the eye's
  outer corner and the drip at its edge; ear; strand lines); his thick green scarf wraps the
  neck and shoulders. #4 is kept only for body, arm and the 4-frame throw.
- All three pass review.py; sheet: osrid_round2/review_round2.png.

## Osrid round 3 (user 2026-11-17, 12:27-12:41) -- candidates, NOT installed
- Portrait P5: APPROVED by the user ("Portrait looks good now").
- New canonical design reference: assets/osrid_reference/osrid_character_sheet.png (user's sheet).
  Swatches sampled: cream 193,184,171; grey-green 58,63,55; charcoal 49,48,46; dark brown 67,50,39;
  rust 90,56,41; iron 104,100,91. Outfit: thick dark green scarf; quilted charcoal jacket to the
  mid-thigh; two brown straps crossing the chest; iron pauldron on his LEFT shoulder; belt with a
  square buckle and pouch; leather bracers; dark fingerless gloves; dark brown trousers;
  criss-cross shin wraps into heavy boots; long tattered dark green cloak. Hair: tousled, wavy
  auburn (not spikes). The mask is held by a leather strap with a buckle round the back of the head.
- Front F3: the outfit rebuilt part by part on Kakugo's body (jacket / cloak / trousers by region;
  straps, belt and buckle, pouch, pauldron, bracers, gloves and wraps drawn over it). Glyph per the
  sheet: brow bar, almond eye, drip, spiral, plus the plain eye hole on the other side.
- Back E7: round 2's procedural spiky head was wrong at the root (the user: "giant blobby swollen
  monstrosity"). #4's own head drawing is identical in every frame (98%, measured), so Osrid's head
  is built once on it: hair recoloured; the mask is an explicit area with an organic profile (brow,
  nose, mouth recess, chin), the hair in front of the face removed, the glyph at the front edge;
  strap and square buckle above the ear; nape tucked into the scarf; lit strands and tufts. Body:
  quilted charcoal jacket, cape over the left third of the back, strap kept, fingerless gloves.
- Sheet: osrid_round3/review_round3.png (with the user's sheet alongside).

## Osrid round 4 (user 2026-11-17, 13:05-13:12) -- candidates, NOT installed
- User edit of the front mask (osrid_round4/user_front_tweak.png, recovered to 64x64 indices): 12 px
  in the mask. User: "the eye of horus needs to take up more space on the mask like in the
  portrait" / "you need to study the eye of horus carefully".
- Eye of Horus, as on his sheet's mask and in the portrait: an arched brow with dropping ends; an
  almond with thick lids, a large pupil, an inner line and a long outer tail; a straight vertical
  line from under the eye to the jaw; a spiral going down, then curling left and up. Mapped from
  the portrait's proportions onto the 8 px sprite mask. User APPROVED ("the mask looks correct here
  now", osrid_round4/user_mask_approved.png). The front head is that exact render (verified: 0 mask
  pixels differ). A larger-mask head was tried and dropped.
- Clothes (user: "from grey to the dark green, darker grey and the pauldrons on his shoulders"):
  dark green quilted jacket (sheet 58,63,55), green-black shadows, richer green scarf and cloak,
  iron pauldrons on BOTH shoulders, iron buckle, dark gloves. The back uses the same scheme.
- Back hair (user: "doesn't look correct at all"): the combed strands are replaced by the
  portrait's way of drawing hair: clumps with lit tips, dark separations, small swept tufts
  (2-3 px). Hand detection is now geometric (skin outside the face box), which fixes the lapel
  turning into glove/iron; domed iron pauldrons on both shoulders.

## Osrid round 5: back hair TRACED (user 2026-11-17 16:38-16:39) -- candidate, NOT installed
User: "Why can't you make the hair look more like the portrait and this?" / "once you trace
something over, ... go back to the monomyth aesthetic with those exact pixels and shading and
transplant them". Honest cause: the hair kept coming from #4's bob plus rule-made tufts; the
reference's silhouette (big irregular locks flaring at the back and nape) was never in it.
Method (tools/art/trace_transplant.py + osrid_trainer_back.py HEAD_TRACED):
1. Trace: the sheet's back-view head at full resolution; material masks (hair by warm-brown hue
   and background distance, mask by warmth on the right, strap); coverage downscale to 32 px
   (partial strands kept at >= 45-50% coverage); hair tone from the reference's own light/dark
   (percentiles inside the hair: deepest 12% = crevices).
2. Re-render the MonoMyth way: 3-tone hair ramp (portrait colours), black ONLY where crevices form
   connected strand lines (lone ones -> dark), no isolated pixels, black silhouette outline.
   (A literal texture transplant of #4's hair pixels was tried first: #4 is a smooth bob, so it
   flattened the user's locks, and was dropped in favour of the traced tone structure.)
3. Strap with both buckles, ear and the mask profile placed as on the reference. The mask is 1-3 px
   wider than the true sliver so the glyph reads at 1x.
Also fixed: the floating-outline pass deleted a black pixel enclosed in a 3x3 black block (now
it only drops outline that touches transparency).

## Osrid round 6: the back as a MonoMyth profile (user 2026-11-17 16:48-16:56) -- NOT installed
User: "you aren't really imagining what the back of Osrid's head looks like on his portrait sprite as
well as the front sprite" / "studying the front versus backsprites of Trainers in MonoMyth".
- MonoMyth front/back pairs found: back 2 <-> #80, back 3 <-> #78, back 6 <-> #116, back 8 <-> #88,
  back 0 <-> #70 (osrid_round6/monomyth_front_back_pairs.png). Finding: MonoMyth back pics are NOT
  views from behind. The head is a near-profile facing right, seen slightly from behind: face about
  40% of the head width with eye, nose and mouth shown, ear just behind it, the front hairstyle seen
  from the side; only the torso turns away. Every earlier Osrid back hid the face behind hair:
  that was the root error.
- Head: the approved portrait's hair (dominant-vote downscale at natural proportions; spikes swept
  up and back) caps the crown and the back. The face becomes the mask in profile (forehead under
  the fringe, brow ridge, eye socket, nose, lips, chin, jaw) carrying the Eye of Horus side-on (brow
  bar, a foreshortened eye with its tail back toward the ear, drip, spiral). The ear sits behind
  it; strap and buckle above the ear.
- Body: #4's own three coat tones recoloured (flat cel shapes, no lattice) into his dark green
  jacket; the cape down the near side with long folds; the scarf wrap with two big folds; layered
  pauldron plates on the near shoulder (his left, per the sheet), the far one peeking.

## Osrid round 7 (user 2026-11-17 17:00) -- NOT installed
User: "you wouldn't be able to see the whole mask eye ... only the left half" / "the whole
backsprite looks artificial versus actual monomyth backsprites".
- The artificial look came from generated patterns (straight cape folds, radial scarf creases, a
  striped pauldron, a polygon scarf). The body is now MonoMyth #4's OWN coat pixels, recoloured:
  coat to his jacket greens; #4's thick collar (which wraps the neck exactly where his scarf is) to
  the scarf, keeping #4's folds and dither; #4's tie to the scarf end; coat behind #4's own fold line
  (x ~22) to the cape; #4's near shoulder pixels to iron (pauldron) with its curved shading; one
  strap. The head sits on the collar as #4's does.
- Glyph: only the LEFT half of the Eye of Horus (brow's inner end, half the eye, the spiral), 2 px in
  from the profile edge so it reads as paint, not as notches in the outline.
- Hair: the portrait-derived hair cleaned (doubled outline trimmed, black specks -> dark hair,
  single specks smoothed), then the spike tips regrown at the portrait's own measured tip
  positions and lengths (not a regular comb: a hand-drawn regular comb looked artificial).

## Osrid round 9 — back of the head (no mask); overworld hair matched

User feedback (round 8): show no mask, only the back of his hair and the connecting strap; the hair was
too thick compared with the front and portrait; the shading and colour mixes were busier than
MonoMyth's simple ones. Also: the overworld hair was browner than the auburn of the other three sprites.

- Overworld (`graphics/object_events/pics/people/osrid.png`, own palette, OBJ_EVENT_PAL_TAG_OSRID): a
  palette-only change. Hair indices 3/6/8/A now use the portrait's ramp (74,26,12)/(114,42,18)/
  (160,64,28)/(206,104,52). All four indices are hair only in all 9 frames.
- Back candidate N3 (`tools/art/osrid_trainer_back.py`, HEAD_TRACED): a hand-drawn back-of-head grid,
  pasted at (14,12).
  - Short spiky locks: chunky pointed tufts, like the front sprite, not 1-px fuzz.
  - Three hair tones plus black: flat mid base, shadow on the left and at the nape, one lit cluster at
    the upper right, two lock partings.
  - The mask strap crosses the skull from ear to ear, with the buckle off-centre.
  - Small ears at strap height. The skull tapers to the nape.
  - A sliver of nape between the lowest locks, then the scarf wrapped high (C/A/B).
  - The body is MonoMyth #4's recolour, unchanged from round 7.
  - Code changes:
    - The head's hair and skin now tuck under #4's scarf from COLLAR_Y=33.
    - Small floating leftovers of #4's old head (<20 px components) are dropped.
  - `mm_back04_frames.pkl` holds the builder input, rebuilt from the indexed back_04.png.
  - review.py --mode back: pass. The flagged nubs are the intended black spike tips.

## Osrid round 10 — head turned with the body; MonoMyth cloth colours

User feedback (round 9):
- The head and body should line up, still facing away.
- A small edge of white mask is fine, and it helps the throwing arm look right. No Eye of Horus should show.
- Keep simplifying the shading.
- Study MonoMyth's dark greens, browns, blacks and greys to get the clothes colours right.

Findings, measured on all 11 MonoMyth back pics and 136 fronts:
- Every back pic turns its head WITH the body: back and side of the head, then the ear, then a sliver of cheek or jaw on the right. Round 9 had a straight-on head on a three-quarter body, which is why it read as unnatural.
- Back #4's hair uses two tones (lit top, shadowed lower half), a few light crown strands, and part of its outline in the dark hair tone.
- Cloth uses three tones per material plus one near-black. Shadows shift cool and lights shift warm or yellow. Examples:
  - #72 greens: (16,40,24) → (40,88,40) → (152,184,80)
  - #7 red hair: (120,56,64) → (208,88,48) → (232,136,96)
  - Greys lean blue: (64,64,80), (112,120,152)
  - Closest analogue: #96 (grey-green cloak over brown leathers)

Back candidate P6 (`osrid_trainer_back.py`, HEAD_MODE='lost', `head_lost()`):
- #4's own head is converted in every frame, so it stays at the angle the body and throwing arm were drawn for.
- #4's hair is kept with its own shading, in Osrid's auburn.
- #4's face becomes hair, except a smoothed crescent (3 px) at its front edge: the white mask with a shaded rim and a black outline, no glyph. The nose and lips are trimmed off by a 7-row median.
- Holes left by #4's face lines are filled with the dark hair tone.
- Five triangular spiky locks are ray-cast from the hair centre to the silhouette.
- The strap runs from the buckle on the back of the skull to the mask's edge.

Cloth palette, shared with the front so the two match:
- Shadow (26,30,32)
- Jacket mid (50,58,56), jacket light (84,96,74)
- Scarf/cape (18,40,36) / (34,66,46) / (70,104,60)
- Iron (58,60,72)

Front candidate G4 has G3's pixels exactly; only those palette slots changed.

Both sprites have 16 distinct 15-bit colours. review.py --mode back: pass.

## Osrid round 12 — slicked-back hair, subtle strap (candidate Q4)

User feedback:
- "the hair is still wrong ... it's slicked back in the front", as on the portrait and front sprite.
- "the strap around the mask is way too obvious looking and ugly".

Changes (`tools/art/osrid_back_head_from_monty.py`):
- **Hair:** Monty's crown (rows < 33) is mirrored about his hair's centre, so his forward locks now sweep back and flare off the back of the skull. His nape hair, which already sits at the back, is kept. The join is filled smoothly, and stray face pixels in the crown become hair.
- **Strap:** reduced to one 1-px leather line with locks over it in two places, and a small 2×3 buckle. It was two full rows plus a 3×4 buckle.

review.py --mode back: pass.

## Osrid round 13 — back hair from the approved portrait (candidate Q5)

User: "Your hair is wrong on the backsprite. How many times do I have to say it." "Look at Osrid's hair on his portrait. Look at Osrid's hair on the front sprite."

Diagnosis, from a side-by-side zoom:
- The portrait and front hair is swept straight back off the mask. Its back edge is jagged with groups of pointed locks flaring backward, with a lit rim along the top and back over one flat mid tone, darker toward the ear and nape.
- Monty's hair, even mirrored, was a rounded mass with one big peak and straight strands. That's the wrong shape.

Method:
- `tools/art/osrid_back_hair_from_portrait.py`: the portrait's hair box goes through a dominant-vote downscale to 26×26, the same method as the approved front head. The portrait's face area, glyph lines included, becomes the back of the skull: mid above the strap, dark below.
- `tools/art/osrid_back_head_compose.py`: that hair plus the round-12 mask, ear, cheek, strap, buckle, nape locks and scarf. The upper hair is one flat mid tone with a lit rim, like the portrait. There are no drawn strand lines, since they read as stitches.

review.py --mode back: pass.

## Osrid round 14 — hair slicked back, close to the skull (candidate Q6)

User: "the hair is too poofy and not slicked back enough". The target style is the concept sheet's back view.

`tools/art/osrid_back_head_compose.py`:
- The hair is clipped to the skull's ellipse (centre (28, 31.5), radii 11.2 × 14.2).
- Small tufts appear only on the back edge, attached to it.
- Shading is flat: mid above the strap, dark below, with a lit rim along the top and back. Two short lock lines run back and down from the hairline. Earlier long arcs read as a striped helmet and were dropped.
- Leftover inner black lines are removed, and there is a single outline ring.

review.py --mode back: pass.

## Osrid round 15 — mask covers the face; upper forehead meets the hairline (candidate Q7)

User: "The mask needs to mostly cover the face, and you should be able to at least see the very top of his forehead where the mask meets his top hairline."

`tools/art/osrid_back_head_forehead.py`, run after the round-14 compose:
- The mask is one curved plate, from just in front of the ear (x 33) to the front edge (x 40). It covers the former bare cheek strip.
- Its back edge curves: forward at the forehead, back to the ear at the cheek, forward again to the chin.
- Its rounded top, the upper forehead, meets the hairline at row 24, ten rows above the strap, with one lock tip over it.
- The hair cap keeps the crown. A soft shade runs along the back edge and the chin.
- An alternative with a 1-px sliver of bare forehead under the hairline is ready if wanted.

review.py --mode back: pass.

## Osrid round 16 — face turned toward the opponent; no dome on top (candidate Q8)

User feedback:
- "You can see too much of the mask. More of Osrid's face needs to be turned towards the direction of his opponent."
- "The top of his head is too round, too prominent and doesn't really match his hairstyle. The back of it is correct, but not the top."

`tools/art/osrid_back_head_turn.py`, run on the round-14 head:
- The front of the head moves back 2 px. The mask is a 4-px sliver tapering at its top and chin, with one lock tip over its top. A little shaded cheek with a jaw line and the ear sit behind it, and the strap runs to the mask's back edge.
- The top of the head is clipped to a low, nearly level line: row 21 at x 24, rising 0.4 px per column toward the back and dropping 0.28 per column toward the front. It's about 4 rows lower than the round-14 dome.
- The top has flat mid, a lit rim along the top line and back edge, two short lock lines swept back, and three small tufts swept back on the top line.
- The back edge and nape are unchanged.

review.py --mode back: pass.

## Osrid round 17 — forearm bracers on the back pic (candidate Q9)

User: the round-16 head "works for the time being design-wise". However, the front sprite's arm has a brown leather bracer near the hand, while the back sprite's arm is all jacket.

`osrid_trainer_back.py` frame():
- The sleeve within BRACER_LEN=6 px of each glove, above BRACER_MAX_Y=34 (raised or extended forearms only), becomes leather.
- Leather tones: light 7 (160,104,76), mid 8 (92,64,44), dark 6. Dark wrap lines run diagonally every 4 px.
- This matches the front sprite's bracer and the concept sheet's "BRACER & GLOVE".

## Osrid round 18 — bracer up to the glove; glove on every frame (candidate Q10)

User feedback:
- "The brown needs to go all the way up to but stopping at the gloved part of his hand."
- "He has a glove on the first frame but no glove on the throwing frame."

Cause: frames 1 and 2 hold two hands, the raised one and one low at the hip. The arm direction was averaged over both. #4 also reuses its shirt-cuff and coat colours inside the hand, for finger lights and outlines.

Fix (`osrid_trainer_back.py` frame()): each hand component is handled on its own.
- Its own forearm (sleeve within 6 px) and arm axis split the hand into a wrist half and a fingertip half.
- Wrist half: sleeve, cuff and glove-dark become leather bracer, with wraps.
- Fingertip half: #4's coat-coloured finger shading becomes glove.
- The fingerless glove covers the hand from the wrist, with only the last 3 px of skin along the axis bare.

review.py --mode back: pass.

## Osrid — installed (2026-11-17)

User approved the round-18 back ("Looks great. Let's proceed").

Installed in `codebase/graphics`:
- `portraits/osrid.png`: portrait P5 (approved round 3).
- `trainers/front_pics/osrid.png`: front G4. These are G3's approved pixels with the round-10 cloth palette. Saved with a 16-entry palette, so the .gbapal is 32 bytes.
- `trainers/back_pics/osrid.png`: back Q10 (round 18), 64×256, 4 frames, 16-entry palette.

Verified in the emulator on a fresh playthrough from boot (`at_ball.state` regenerated with to_ball.py for this build; the old state is kept as `.bak`):
- **Eden battle:** the back pic shows at rest (frame 3, sBackAnims_Hoenn) and during the send-out (frame 0 while the sprite slides off with the ball).
  - With this animation table, frames 1-2 (raised arm) play during a full throw, such as throwing a ball at a wild Pokémon, not during the first send-out. Brendan and May behave the same.
- **Dialogue:** the portrait matches P5 exactly (0 mismatched pixels) in 5 dialogue frames.
- **Trainer Card:** shows the front pic G4.

Sheet: `osrid_installed/ingame_verification.png`.

Note: one dialogue box shows Osrid's portrait while "Nomad Alban" speaks (Pelluca dock scene). This is correct, because Nomad Alban is Osrid's alias (user, 2026-11-17).

## Glaive rework v2 (2026-11-27), tools/art/glaive/portrait_v2.py -- preview, not yet written to the game
- Eyes narrowed (approved). Back hair: spikes rejected ("don't do a bunch of spikes"); now three broad blunt
  clumps following the existing lock bands, drooping past the back silhouette, dark separation lines.
- Scars: first pass (flat mid-tone steps) rejected; redrawn from the user's MonoMyth reference: dark core (3)
  thinning to mid skin (7) with single-px diagonal tails. A long cut under the eye and a short nick.
- Chin hair: a skin-tone dot screen was rejected ("looks bad"). Study of MonoMyth #268 / #351 / #46: facial hair
  is the chin outline grown into short uneven strands with skin between them. Done very light in his hair darks
  (2 / 10), chin only. Images: face_scar_beard_v4.png, monomyth_chin_hair_refs.png (assets/glaive_rework/).
- 2026-11-27 APPROVED ("looks really good") and WRITTEN to the game: glaive_{neutral,positive,negative}.png via
  portrait_v2.py --write. Build OK.
- Battle front pic: scar at the spot the user picked (cells x30-31, y11-12, under his left-hand eye from the
  viewer): two mid-shadow px (idx 2) on a down-right diagonal, (30,11) and (31,12), the soft option. The darker
  options read as a mole or a third eye at 1x. Image: front_scar_options.png.
- Overworld: the face is 5x2 px; one shadow px beside the eye reads as a wider eye or jaw shadow, not a scar
  (ow_scar_options.png). Not applied unless the user wants it.
- 2026-11-27 user: battle sprite "messed up" (the grey scar on grey-pink skin read as a smudge) and its hair colour
  didn't match the portrait/overworld. tools/art/glaive/front_recolour.py (from b12db3cd7): hair 6/10 -> portrait
  main/darkest (148,56,44)/(64,24,19), new highlight slot 14 (181,69,54) on the clump tops; skin 1/2 -> portrait
  (243,197,172)/(209,155,123); shoe and buckle px that borrowed the skin entries moved to new grey slot 15; eyes
  -> darkest (as the overworld), mouth 2 px skin shadow, ear top hair dark; scar redone as 2 px of the warm skin
  shadow at the user's spot. Built palette and tiles verified against the PNG. Image: front_recolour_v1.png.
- Eyes green (user: "needs to be green... right now they look red"): slot 3 -> portrait green (77,157,70);
  its old suit grey (102,94,99) merged into slot 4 (95,87,92), 7 apart. Image: front_green_eyes.png.
- Right eye moved to (34,10), diagonal from (35,9) as the user pointed out; (35,9) is skin shadow.
- Mouth restored to the original single dark-grey px (32,13), now slot 4 (95,87,92); the 2-px skin-shadow mouth dropped.
- 2026-11-27 battle sprite APPROVED ("lets go with that"): portrait hair/skin palette, green eyes (30,9)+(34,10),
  dark-grey mouth (32,13), soft 2-px scar. Overworld left unchanged (user: "overworld looks okay").
- Guard: portraits_mm.py and portrait_rebuild.py now skip glaive_* when writing into graphics/portraits unless
  --force, so a regeneration run cannot overwrite the hand-finished v2 portraits.

## Osrid back: the collar (2026-11-30), APPROVED and installed
User: the back "doesn't visually look quite as good as other backsprites" (MonoMyth's lines and detail); keep the
mask and head as they are, but "his head on the neck and body doesn't seem quite smooth enough". The shoulders were
a flat shelf about 30 px wide with the head set on top and a thin strip of neck. `tools/art/osrid_back_collar.py`
(from the approved Q10, kept as `tools/art/osrid_back_q10_before_collar.png`) draws the green scarf as a collar mound
round the neck: it rises behind and beside the neck, slopes into both shoulders, and the bottom of the hair and the
mask tuck into it; lit from the right (toward the foe), creases round the neck, a dark lower edge on the jacket;
carried to all four frames by the head's offset. Head, hair and mask unchanged. Explorations not taken: a redrawn
head (R1, a round ball), a profiled mask and repainted hair (R2/R3, the hair read as stripes; the user wants the
current mask). User 2026-11-30: "looks better for sure". In the game (Kimaris's battle, a wild Snover):
`osrid_back_collar_ingame.png`; candidate sheet: `osrid_back_collar_candidate.png`.


## Edits to existing art: sample, never invent (user 2026-12-08)
Extending hair, a brim or any other part of a portrait or sprite is done with the exact pixels already on it: copy
its own strands, edges and shades into place (and its own shades for anything recoloured). Nothing drawn procedurally
or in new colours: generated shapes clash with the art. Before drawing bangs, hats or the like, study how MonoMyth
(`catalogue_*.png`) and Ghost Grey (its trainer-pic busts: tables at 0x277CC0 gfx, 0x288EC0 palettes) do them.

## 2026-12-31: Chapter 1 portrait refinement (all installed, each checked in the real message box)
Scripts in `tools/art/<name>/`; previews and in-game sheets in `assets/portrait_rework/<name>_2026_12/` and `ingame_*_2026_12.png`.
- **Kimaris** (`kimaris/refine.py`, option B): #242's eyes in his grey; near-black silhouette outline, his brown skin line where the bangs meet the face; hair shadow left at its original value; mirrored. v1 (all lines near-black, deeper hair shadow) was rejected as over the top.
- **Eden** (`eden/refine.py`): #115's eyes mirrored, in her beige ramp; hair shadows deepened (palette only).
- **Glaive** (`glaive/refine.py`): his own eyes kept (the #109 transplant was turned down), lash lines near-black with an outer-corner turn; chin redrawn on the structure of the original (06.png); back of the hair smoothed into one lobe; mirrored.
- **Ambrose** (`ambrose/refine.py`): his own eyes kept (#211's were turned down), near-black lash lines; mirrored.
- **Cadmus** (`cadmus/refine.py`): jaw edge cleaned to the outline plus one skin-shadow pixel.
- **Osrid** (`osrid/mm_palette.py`, `osrid/shading_test.py` B): palette swapped to exact MonoMyth colours (all MonoMyth colours are multiples of 8; `mm_ramps.py` finds the nearest real ramps), scarf S2 (#447's olive with its purple-dark shadows), then MonoMyth's one-pixel rim light on the scarf's fold tops (53 px; the 4-px mask shine merged into the mask colour to free its slot). His overworld sprites' scarf recoloured to the same ramp (`osrid/sprite_scarf.py`). Last, the AI-hallmark pass (`osrid/hallmarks.py`, 49 named pixels): the eye symbol's anti-aliasing halo (28), the rim light's 12 stray dots, and 9 ear pixels (hair orange and stray colours -> his ear's skin tones). `osrid/audit.py` then puts him inside #211/#242/#447/#332's range on every measure (palette on MonoMyth's colours, no mixels, no dither, outline 77%, diagonal-only 93, orphans 99).
- **Lesson (Osrid's rejected `flatten.py`):** an automatic despeckle treated the pixels that drew his mask edge, ear, scarf folds and pauldron as noise and lost their definition. Change only named pixels or palette entries; never filter a finished portrait.
- `tools/playtest/portrait_check.py`: shows any portraits in the real message box (PORTRAITS="PORTRAIT_X:EXPR,...", OUT=path) from a new game; no savestate needed.
- **Facing rule (user 2026-12-31: "every portrait that isn't Osrid's needs to be mirrored just like Cadmus's"):** every portrait faces the viewer's LEFT, as Cadmus's does, except Osrid's, which faces right. Checked across all 25 files: Ambrose, Glaive and Kimaris were mirrored in this pass; Eden's two were mirrored in place afterwards; Baradus, Cadmus, Cleo, Novan and Valkeerin already faced left. New portraits must follow it.

@ The Wavetreader (user 2026-12-07): the hack's Surf. Facing water with it in the Bag, Osrid is asked; from the Bag
@ (or Select) he steps on at once. No Pokémon and no move needed.
EventScript_UseSurf::
	checkitem ITEM_WAVETREADER
	goto_if_eq VAR_RESULT, FALSE, EventScript_EndUseSurf
	lockall
	msgbox gText_WantToUseSurf, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_ReleaseUseSurf
	dofieldeffect FLDEFF_USE_SURF
EventScript_ReleaseUseSurf::
	releaseall
EventScript_EndUseSurf::
	end

EventScript_StepOntoWavetreader::
	lockall
	dofieldeffect FLDEFF_USE_SURF
	releaseall
	end

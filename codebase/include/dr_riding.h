#ifndef GUARD_DR_RIDING_H
#define GUARD_DR_RIDING_H

// Dreamstone Ruination: riding with the Red Bridle (user 2026-12-08). See src/dr_riding.c.

struct Pokemon;
struct SpriteFrameImage;

struct DrRidingMount
{
    u16 species;
    s8 at[3][2];                               // south, north, west: Osrid's seated frame's top-left in the mount frame
    const struct SpriteFrameImage *front;      // its six follower frames cut to what is drawn over him
};

bool32 DrRiding_IsRideableSpecies(u16 species);
bool32 DrRiding_MonWearsBridle(struct Pokemon *mon);
void DrRiding_SetBridle(struct Pokemon *mon, bool32 on);
struct Pokemon *DrRiding_GetBridledMon(void);
bool32 DrRiding_IsRiding(void);
void DrRiding_Update(void);
void DrRiding_OnStep(void);

#endif // GUARD_DR_RIDING_H

#ifndef GUARD_DR_RIDING_H
#define GUARD_DR_RIDING_H

// Dreamstone Ruination: riding with the Red Bridle (user 2026-12-08). See src/dr_riding.c.

struct Pokemon;
struct SpriteFrameImage;

struct DrRidingMount
{
    u16 species;
    u8 size;                                   // its follower frames: 32 or 64 pixels square
    s8 at[3][2];                               // south, north, west: Osrid's frame centre from the mount frame centre
    const u32 *frontLz;                        // its six follower frames cut to what is drawn over him (LZ77)
};

bool32 DrRiding_IsRideableSpecies(u16 species);
bool32 DrRiding_MonWearsBridle(struct Pokemon *mon);
void DrRiding_SetBridle(struct Pokemon *mon, bool32 on);
struct Pokemon *DrRiding_GetBridledMon(void);
bool32 DrRiding_IsRiding(void);
void DrRiding_Update(void);
void DrRiding_OnStep(void);

#endif // GUARD_DR_RIDING_H

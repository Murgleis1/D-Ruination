const u16 gMetatiles_Evernahn[] = INCBIN_U16("data/tilesets/primary/evernahn/metatiles.bin");
const u16 gMetatileAttributes_Evernahn[] = INCBIN_U16("data/tilesets/primary/evernahn/metatile_attributes.bin");
const u16 gMetatiles_General[] = INCBIN_U16("data/tilesets/primary/general/metatiles.bin");
const u16 gMetatileAttributes_General[] = INCBIN_U16("data/tilesets/primary/general/metatile_attributes.bin");
// Own metatiles copy: with triple-layer metatiles the layer type no longer picks
// the BG layers, so the reflection scene's NORMAL override of metatile 161
// (commit 12170c7cc) must live in the metatile data itself.
const u16 gMetatiles_DrBlack[] = INCBIN_U16("data/tilesets/primary/general/metatiles_drblack.bin");
const u16 gMetatileAttributes_DrBlack[] = INCBIN_U16("data/tilesets/primary/general/metatile_attributes_drblack.bin");

const u16 gMetatiles_Petalburg[] = INCBIN_U16("data/tilesets/secondary/petalburg/metatiles.bin");
const u16 gMetatileAttributes_Petalburg[] = INCBIN_U16("data/tilesets/secondary/petalburg/metatile_attributes.bin");

const u16 gMetatiles_Rustboro[] = INCBIN_U16("data/tilesets/secondary/rustboro/metatiles.bin");
const u16 gMetatileAttributes_Rustboro[] = INCBIN_U16("data/tilesets/secondary/rustboro/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_Dewford[] = INCBIN_U16("data/tilesets/secondary/dewford/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_Dewford[] = INCBIN_U16("data/tilesets/secondary/dewford/metatile_attributes.bin");
#endif

const u16 gMetatiles_Slateport[] = INCBIN_U16("data/tilesets/secondary/slateport/metatiles.bin");
const u16 gMetatileAttributes_Slateport[] = INCBIN_U16("data/tilesets/secondary/slateport/metatile_attributes.bin");

const u16 gMetatiles_Mauville[] = INCBIN_U16("data/tilesets/secondary/mauville/metatiles.bin");
const u16 gMetatileAttributes_Mauville[] = INCBIN_U16("data/tilesets/secondary/mauville/metatile_attributes.bin");

const u16 gMetatiles_Lavaridge[] = INCBIN_U16("data/tilesets/secondary/lavaridge/metatiles.bin");
const u16 gMetatileAttributes_Lavaridge[] = INCBIN_U16("data/tilesets/secondary/lavaridge/metatile_attributes.bin");

const u16 gMetatiles_Fallarbor[] = INCBIN_U16("data/tilesets/secondary/fallarbor/metatiles.bin");
const u16 gMetatileAttributes_Fallarbor[] = INCBIN_U16("data/tilesets/secondary/fallarbor/metatile_attributes.bin");

const u16 gMetatiles_Fortree[] = INCBIN_U16("data/tilesets/secondary/fortree/metatiles.bin");
const u16 gMetatileAttributes_Fortree[] = INCBIN_U16("data/tilesets/secondary/fortree/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_Lilycove[] = INCBIN_U16("data/tilesets/secondary/lilycove/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_Lilycove[] = INCBIN_U16("data/tilesets/secondary/lilycove/metatile_attributes.bin");
#endif

const u16 gMetatiles_Mossdeep[] = INCBIN_U16("data/tilesets/secondary/mossdeep/metatiles.bin");
const u16 gMetatileAttributes_Mossdeep[] = INCBIN_U16("data/tilesets/secondary/mossdeep/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_EverGrande[] = INCBIN_U16("data/tilesets/secondary/ever_grande/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_EverGrande[] = INCBIN_U16("data/tilesets/secondary/ever_grande/metatile_attributes.bin");
#endif

const u16 gMetatiles_Pacifidlog[] = INCBIN_U16("data/tilesets/secondary/pacifidlog/metatiles.bin");
const u16 gMetatileAttributes_Pacifidlog[] = INCBIN_U16("data/tilesets/secondary/pacifidlog/metatile_attributes.bin");

const u16 gMetatiles_Sootopolis[] = INCBIN_U16("data/tilesets/secondary/sootopolis/metatiles.bin");
const u16 gMetatileAttributes_Sootopolis[] = INCBIN_U16("data/tilesets/secondary/sootopolis/metatile_attributes.bin");

const u16 gMetatiles_BattleFrontierOutsideWest[] = INCBIN_U16("data/tilesets/secondary/battle_frontier_outside_west/metatiles.bin");
const u16 gMetatileAttributes_BattleFrontierOutsideWest[] = INCBIN_U16("data/tilesets/secondary/battle_frontier_outside_west/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_BattleFrontierOutsideEast[] = INCBIN_U16("data/tilesets/secondary/battle_frontier_outside_east/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_BattleFrontierOutsideEast[] = INCBIN_U16("data/tilesets/secondary/battle_frontier_outside_east/metatile_attributes.bin");
#endif

const u16 gMetatiles_InsideBuilding[] = INCBIN_U16("data/tilesets/primary/building/metatiles.bin");
const u16 gMetatileAttributes_InsideBuilding[] = INCBIN_U16("data/tilesets/primary/building/metatile_attributes.bin");

const u16 gMetatiles_Shop[] = INCBIN_U16("data/tilesets/secondary/shop/metatiles.bin");
const u16 gMetatileAttributes_Shop[] = INCBIN_U16("data/tilesets/secondary/shop/metatile_attributes.bin");

const u16 gMetatiles_PokemonCenter[] = INCBIN_U16("data/tilesets/secondary/pokemon_center/metatiles.bin");
const u16 gMetatileAttributes_PokemonCenter[] = INCBIN_U16("data/tilesets/secondary/pokemon_center/metatile_attributes.bin");

const u16 gMetatiles_Cave[] = INCBIN_U16("data/tilesets/secondary/cave/metatiles.bin");
const u16 gMetatileAttributes_Cave[] = INCBIN_U16("data/tilesets/secondary/cave/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_PokemonSchool[] = INCBIN_U16("data/tilesets/secondary/pokemon_school/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_PokemonSchool[] = INCBIN_U16("data/tilesets/secondary/pokemon_school/metatile_attributes.bin");
#endif

const u16 gMetatiles_PokemonFanClub[] = INCBIN_U16("data/tilesets/secondary/pokemon_fan_club/metatiles.bin");
const u16 gMetatileAttributes_PokemonFanClub[] = INCBIN_U16("data/tilesets/secondary/pokemon_fan_club/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_Unused1[] = INCBIN_U16("data/tilesets/secondary/unused_1/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_Unused1[] = INCBIN_U16("data/tilesets/secondary/unused_1/metatile_attributes.bin");
#endif

const u16 gMetatiles_MeteorFalls[] = INCBIN_U16("data/tilesets/secondary/meteor_falls/metatiles.bin");
const u16 gMetatileAttributes_MeteorFalls[] = INCBIN_U16("data/tilesets/secondary/meteor_falls/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_OceanicMuseum[] = INCBIN_U16("data/tilesets/secondary/oceanic_museum/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_OceanicMuseum[] = INCBIN_U16("data/tilesets/secondary/oceanic_museum/metatile_attributes.bin");
#endif

const u16 gMetatiles_CableClub[] = INCBIN_U16("data/tilesets/secondary/cable_club/metatiles.bin");
const u16 gMetatileAttributes_CableClub[] = INCBIN_U16("data/tilesets/secondary/cable_club/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_SeashoreHouse[] = INCBIN_U16("data/tilesets/secondary/seashore_house/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_SeashoreHouse[] = INCBIN_U16("data/tilesets/secondary/seashore_house/metatile_attributes.bin");
#endif

#if DR_HOENN_TILESETS
const u16 gMetatiles_PrettyPetalFlowerShop[] = INCBIN_U16("data/tilesets/secondary/pretty_petal_flower_shop/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_PrettyPetalFlowerShop[] = INCBIN_U16("data/tilesets/secondary/pretty_petal_flower_shop/metatile_attributes.bin");
#endif

#if DR_HOENN_TILESETS
const u16 gMetatiles_PokemonDayCare[] = INCBIN_U16("data/tilesets/secondary/pokemon_day_care/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_PokemonDayCare[] = INCBIN_U16("data/tilesets/secondary/pokemon_day_care/metatile_attributes.bin");
#endif

const u16 gMetatiles_Facility[] = INCBIN_U16("data/tilesets/secondary/facility/metatiles.bin");
const u16 gMetatileAttributes_Facility[] = INCBIN_U16("data/tilesets/secondary/facility/metatile_attributes.bin");

const u16 gMetatiles_BikeShop[] = INCBIN_U16("data/tilesets/secondary/bike_shop/metatiles.bin");
const u16 gMetatileAttributes_BikeShop[] = INCBIN_U16("data/tilesets/secondary/bike_shop/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_RusturfTunnel[] = INCBIN_U16("data/tilesets/secondary/rusturf_tunnel/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_RusturfTunnel[] = INCBIN_U16("data/tilesets/secondary/rusturf_tunnel/metatile_attributes.bin");
#endif

const u16 gMetatiles_SecretBaseSecondary[] = INCBIN_U16("data/tilesets/secondary/secret_base/metatiles.bin");
const u16 gMetatileAttributes_SecretBaseSecondary[] = INCBIN_U16("data/tilesets/secondary/secret_base/metatile_attributes.bin");

const u16 gMetatiles_InsideOfTruck[] = INCBIN_U16("data/tilesets/secondary/inside_of_truck/metatiles.bin");
const u16 gMetatileAttributes_InsideOfTruck[] = INCBIN_U16("data/tilesets/secondary/inside_of_truck/metatile_attributes.bin");

const u16 gMetatiles_Contest[] = INCBIN_U16("data/tilesets/secondary/contest/metatiles.bin");
const u16 gMetatileAttributes_Contest[] = INCBIN_U16("data/tilesets/secondary/contest/metatile_attributes.bin");

const u16 gMetatiles_LilycoveMuseum[] = INCBIN_U16("data/tilesets/secondary/lilycove_museum/metatiles.bin");
const u16 gMetatileAttributes_LilycoveMuseum[] = INCBIN_U16("data/tilesets/secondary/lilycove_museum/metatile_attributes.bin");

const u16 gMetatiles_BrendansMaysHouse[] = INCBIN_U16("data/tilesets/secondary/brendans_mays_house/metatiles.bin");
const u16 gMetatileAttributes_BrendansMaysHouse[] = INCBIN_U16("data/tilesets/secondary/brendans_mays_house/metatile_attributes.bin");

const u16 gMetatiles_Lab[] = INCBIN_U16("data/tilesets/secondary/lab/metatiles.bin");
const u16 gMetatileAttributes_Lab[] = INCBIN_U16("data/tilesets/secondary/lab/metatile_attributes.bin");

const u16 gMetatiles_Underwater[] = INCBIN_U16("data/tilesets/secondary/underwater/metatiles.bin");
const u16 gMetatileAttributes_Underwater[] = INCBIN_U16("data/tilesets/secondary/underwater/metatile_attributes.bin");

const u16 gMetatiles_GenericBuilding[] = INCBIN_U16("data/tilesets/secondary/generic_building/metatiles.bin");
const u16 gMetatileAttributes_GenericBuilding[] = INCBIN_U16("data/tilesets/secondary/generic_building/metatile_attributes.bin");

const u16 gMetatiles_MauvilleGameCorner[] = INCBIN_U16("data/tilesets/secondary/mauville_game_corner/metatiles.bin");
const u16 gMetatileAttributes_MauvilleGameCorner[] = INCBIN_U16("data/tilesets/secondary/mauville_game_corner/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_Unused2[] = INCBIN_U16("data/tilesets/secondary/unused_2/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_Unused2[] = INCBIN_U16("data/tilesets/secondary/unused_2/metatile_attributes.bin");
#endif

#if DR_HOENN_TILESETS
const u16 gMetatiles_RustboroGym[] = INCBIN_U16("data/tilesets/secondary/rustboro_gym/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_RustboroGym[] = INCBIN_U16("data/tilesets/secondary/rustboro_gym/metatile_attributes.bin");
#endif

#if DR_HOENN_TILESETS
const u16 gMetatiles_DewfordGym[] = INCBIN_U16("data/tilesets/secondary/dewford_gym/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_DewfordGym[] = INCBIN_U16("data/tilesets/secondary/dewford_gym/metatile_attributes.bin");
#endif

#if DR_HOENN_TILESETS
const u16 gMetatiles_MauvilleGym[] = INCBIN_U16("data/tilesets/secondary/mauville_gym/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_MauvilleGym[] = INCBIN_U16("data/tilesets/secondary/mauville_gym/metatile_attributes.bin");
#endif

const u16 gMetatiles_LavaridgeGym[] = INCBIN_U16("data/tilesets/secondary/lavaridge_gym/metatiles.bin");
const u16 gMetatileAttributes_LavaridgeGym[] = INCBIN_U16("data/tilesets/secondary/lavaridge_gym/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_PetalburgGym[] = INCBIN_U16("data/tilesets/secondary/petalburg_gym/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_PetalburgGym[] = INCBIN_U16("data/tilesets/secondary/petalburg_gym/metatile_attributes.bin");
#endif

#if DR_HOENN_TILESETS
const u16 gMetatiles_FortreeGym[] = INCBIN_U16("data/tilesets/secondary/fortree_gym/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_FortreeGym[] = INCBIN_U16("data/tilesets/secondary/fortree_gym/metatile_attributes.bin");
#endif

#if DR_HOENN_TILESETS
const u16 gMetatiles_MossdeepGym[] = INCBIN_U16("data/tilesets/secondary/mossdeep_gym/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_MossdeepGym[] = INCBIN_U16("data/tilesets/secondary/mossdeep_gym/metatile_attributes.bin");
#endif

#if DR_HOENN_TILESETS
const u16 gMetatiles_SootopolisGym[] = INCBIN_U16("data/tilesets/secondary/sootopolis_gym/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_SootopolisGym[] = INCBIN_U16("data/tilesets/secondary/sootopolis_gym/metatile_attributes.bin");
#endif

#if DR_HOENN_TILESETS
const u16 gMetatiles_TrickHousePuzzle[] = INCBIN_U16("data/tilesets/secondary/trick_house_puzzle/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_TrickHousePuzzle[] = INCBIN_U16("data/tilesets/secondary/trick_house_puzzle/metatile_attributes.bin");
#endif

const u16 gMetatiles_InsideShip[] = INCBIN_U16("data/tilesets/secondary/inside_ship/metatiles.bin");
const u16 gMetatileAttributes_InsideShip[] = INCBIN_U16("data/tilesets/secondary/inside_ship/metatile_attributes.bin");

const u16 gMetatiles_SecretBasePrimary[] = INCBIN_U16("data/tilesets/primary/secret_base/metatiles.bin");
const u16 gMetatileAttributes_SecretBasePrimary[] = INCBIN_U16("data/tilesets/primary/secret_base/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_EliteFour[] = INCBIN_U16("data/tilesets/secondary/elite_four/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_EliteFour[] = INCBIN_U16("data/tilesets/secondary/elite_four/metatile_attributes.bin");
#endif
const u16 gMetatiles_TemplarMonastery[] = INCBIN_U16("data/tilesets/secondary/templar_monastery/metatiles.bin");
const u16 gMetatileAttributes_TemplarMonastery[] = INCBIN_U16("data/tilesets/secondary/templar_monastery/metatile_attributes.bin");

const u16 gMetatiles_BattleFrontier[] = INCBIN_U16("data/tilesets/secondary/battle_frontier/metatiles.bin");
const u16 gMetatileAttributes_BattleFrontier[] = INCBIN_U16("data/tilesets/secondary/battle_frontier/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_BattlePalace[] = INCBIN_U16("data/tilesets/secondary/battle_palace/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_BattlePalace[] = INCBIN_U16("data/tilesets/secondary/battle_palace/metatile_attributes.bin");
#endif

const u16 gMetatiles_BattleDome[] = INCBIN_U16("data/tilesets/secondary/battle_dome/metatiles.bin");
const u16 gMetatileAttributes_BattleDome[] = INCBIN_U16("data/tilesets/secondary/battle_dome/metatile_attributes.bin");

const u16 gMetatiles_BattleFactory[] = INCBIN_U16("data/tilesets/secondary/battle_factory/metatiles.bin");
const u16 gMetatileAttributes_BattleFactory[] = INCBIN_U16("data/tilesets/secondary/battle_factory/metatile_attributes.bin");

const u16 gMetatiles_BattlePike[] = INCBIN_U16("data/tilesets/secondary/battle_pike/metatiles.bin");
const u16 gMetatileAttributes_BattlePike[] = INCBIN_U16("data/tilesets/secondary/battle_pike/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_BattleArena[] = INCBIN_U16("data/tilesets/secondary/battle_arena/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_BattleArena[] = INCBIN_U16("data/tilesets/secondary/battle_arena/metatile_attributes.bin");
#endif

const u16 gMetatiles_BattlePyramid[] = INCBIN_U16("data/tilesets/secondary/battle_pyramid/metatiles.bin");
const u16 gMetatileAttributes_BattlePyramid[] = INCBIN_U16("data/tilesets/secondary/battle_pyramid/metatile_attributes.bin");

const u16 gMetatiles_MirageTower[] = INCBIN_U16("data/tilesets/secondary/mirage_tower/metatiles.bin");
const u16 gMetatileAttributes_MirageTower[] = INCBIN_U16("data/tilesets/secondary/mirage_tower/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_MossdeepGameCorner[] = INCBIN_U16("data/tilesets/secondary/mossdeep_game_corner/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_MossdeepGameCorner[] = INCBIN_U16("data/tilesets/secondary/mossdeep_game_corner/metatile_attributes.bin");
#endif

#if DR_HOENN_TILESETS
const u16 gMetatiles_IslandHarbor[] = INCBIN_U16("data/tilesets/secondary/island_harbor/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_IslandHarbor[] = INCBIN_U16("data/tilesets/secondary/island_harbor/metatile_attributes.bin");
#endif

const u16 gMetatiles_TrainerHill[] = INCBIN_U16("data/tilesets/secondary/trainer_hill/metatiles.bin");
const u16 gMetatileAttributes_TrainerHill[] = INCBIN_U16("data/tilesets/secondary/trainer_hill/metatile_attributes.bin");

#if DR_HOENN_TILESETS
const u16 gMetatiles_NavelRock[] = INCBIN_U16("data/tilesets/secondary/navel_rock/metatiles.bin");
#endif
#if DR_HOENN_TILESETS
const u16 gMetatileAttributes_NavelRock[] = INCBIN_U16("data/tilesets/secondary/navel_rock/metatile_attributes.bin");
#endif

const u16 gMetatiles_BattleFrontierRankingHall[] = INCBIN_U16("data/tilesets/secondary/battle_frontier_ranking_hall/metatiles.bin");
const u16 gMetatileAttributes_BattleFrontierRankingHall[] = INCBIN_U16("data/tilesets/secondary/battle_frontier_ranking_hall/metatile_attributes.bin");

const u16 gMetatiles_BattleTent[] = INCBIN_U16("data/tilesets/secondary/battle_tent/metatiles.bin");
const u16 gMetatileAttributes_BattleTent[] = INCBIN_U16("data/tilesets/secondary/battle_tent/metatile_attributes.bin");

const u16 gMetatiles_MysteryEventsHouse[] = INCBIN_U16("data/tilesets/secondary/mystery_events_house/metatiles.bin");
const u16 gMetatileAttributes_MysteryEventsHouse[] = INCBIN_U16("data/tilesets/secondary/mystery_events_house/metatile_attributes.bin");

const u16 gMetatiles_UnionRoom[] = INCBIN_U16("data/tilesets/secondary/union_room/metatiles.bin");
const u16 gMetatileAttributes_UnionRoom[] = INCBIN_U16("data/tilesets/secondary/union_room/metatile_attributes.bin");

const u16 gMetatiles_Sewers[] = INCBIN_U16("data/tilesets/secondary/sewers/metatiles.bin");
const u16 gMetatileAttributes_Sewers[] = INCBIN_U16("data/tilesets/secondary/sewers/metatile_attributes.bin");

const u16 gMetatiles_Swamp[] = INCBIN_U16("data/tilesets/primary/swamp/metatiles.bin");
const u16 gMetatileAttributes_Swamp[] = INCBIN_U16("data/tilesets/primary/swamp/metatile_attributes.bin");

const u16 gMetatiles_Swampforest[] = INCBIN_U16("data/tilesets/secondary/swampforest/metatiles.bin");
const u16 gMetatileAttributes_Swampforest[] = INCBIN_U16("data/tilesets/secondary/swampforest/metatile_attributes.bin");

const u16 gMetatiles_Snow[] = INCBIN_U16("data/tilesets/primary/snow/metatiles.bin");
const u16 gMetatileAttributes_Snow[] = INCBIN_U16("data/tilesets/primary/snow/metatile_attributes.bin");


const u16 gMetatiles_SnowCableCar[] = INCBIN_U16("data/tilesets/secondary/snow_cable_car/metatiles.bin");
const u16 gMetatileAttributes_SnowCableCar[] = INCBIN_U16("data/tilesets/secondary/snow_cable_car/metatile_attributes.bin");

const u16 gMetatiles_Restaurant[] = INCBIN_U16("data/tilesets/secondary/restaurant/metatiles.bin");
const u16 gMetatileAttributes_Restaurant[] = INCBIN_U16("data/tilesets/secondary/restaurant/metatile_attributes.bin");

const u16 gMetatiles_CaveAlt[] = INCBIN_U16("data/tilesets/secondary/cave_alt/metatiles.bin");
const u16 gMetatileAttributes_CaveAlt[] = INCBIN_U16("data/tilesets/secondary/cave_alt/metatile_attributes.bin");

const u16 gMetatiles_CaveCity[] = INCBIN_U16("data/tilesets/primary/cave_city/metatiles.bin");
const u16 gMetatileAttributes_CaveCity[] = INCBIN_U16("data/tilesets/primary/cave_city/metatile_attributes.bin");

const u16 gMetatiles_Gastree[] = INCBIN_U16("data/tilesets/secondary/gastree/metatiles.bin");
const u16 gMetatileAttributes_Gastree[] = INCBIN_U16("data/tilesets/secondary/gastree/metatile_attributes.bin");

const u16 gMetatiles_Autumn[] = INCBIN_U16("data/tilesets/primary/autumn/metatiles.bin");
const u16 gMetatileAttributes_Autumn[] = INCBIN_U16("data/tilesets/primary/autumn/metatile_attributes.bin");

const u16 gMetatiles_Silversun[] = INCBIN_U16("data/tilesets/secondary/silversun/metatiles.bin");
const u16 gMetatileAttributes_Silversun[] = INCBIN_U16("data/tilesets/secondary/silversun/metatile_attributes.bin");

const u16 gMetatiles_SilversunPrimary[] = INCBIN_U16("data/tilesets/primary/silversun_primary/metatiles.bin");
const u16 gMetatileAttributes_SilversunPrimary[] = INCBIN_U16("data/tilesets/primary/silversun_primary/metatile_attributes.bin");

const u16 gMetatiles_Vilethorn[] = INCBIN_U16("data/tilesets/primary/vilethorn/metatiles.bin");
const u16 gMetatileAttributes_Vilethorn[] = INCBIN_U16("data/tilesets/primary/vilethorn/metatile_attributes.bin");

const u16 gMetatiles_AncientMirroh[] = INCBIN_U16("data/tilesets/secondary/ancient_mirroh/metatiles.bin");
const u16 gMetatileAttributes_AncientMirroh[] = INCBIN_U16("data/tilesets/secondary/ancient_mirroh/metatile_attributes.bin");

const u16 gMetatiles_MirrohSnow[] = INCBIN_U16("data/tilesets/primary/mirroh_snow/metatiles.bin");
const u16 gMetatileAttributes_MirrohSnow[] = INCBIN_U16("data/tilesets/primary/mirroh_snow/metatile_attributes.bin");

const u16 gMetatiles_WinterlilyGym[] = INCBIN_U16("data/tilesets/secondary/winterlily_gym/metatiles.bin");
const u16 gMetatileAttributes_WinterlilyGym[] = INCBIN_U16("data/tilesets/secondary/winterlily_gym/metatile_attributes.bin");

const u16 gMetatiles_Rivetshore[] = INCBIN_U16("data/tilesets/primary/rivetshore/metatiles.bin");
const u16 gMetatileAttributes_Rivetshore[] = INCBIN_U16("data/tilesets/primary/rivetshore/metatile_attributes.bin");

const u16 gMetatiles_PellucaGym[] = INCBIN_U16("data/tilesets/secondary/pelluca_gym/metatiles.bin");
const u16 gMetatileAttributes_PellucaGym[] = INCBIN_U16("data/tilesets/secondary/pelluca_gym/metatile_attributes.bin");

const u16 gMetatiles_SSElegant[] = INCBIN_U16("data/tilesets/secondary/sselegant/metatiles.bin");
const u16 gMetatileAttributes_SSElegant[] = INCBIN_U16("data/tilesets/secondary/sselegant/metatile_attributes.bin");

const u16 gMetatiles_Doroa[] = INCBIN_U16("data/tilesets/primary/doroa/metatiles.bin");
const u16 gMetatileAttributes_Doroa[] = INCBIN_U16("data/tilesets/primary/doroa/metatile_attributes.bin");

const u16 gMetatiles_ZarudeForest[] = INCBIN_U16("data/tilesets/primary/zarude_forest/metatiles.bin");
const u16 gMetatileAttributes_ZarudeForest[] = INCBIN_U16("data/tilesets/primary/zarude_forest/metatile_attributes.bin");

const u16 gMetatiles_ZarudeSecondary[] = INCBIN_U16("data/tilesets/secondary/zarude_secondary/metatiles.bin");
const u16 gMetatileAttributes_ZarudeSecondary[] = INCBIN_U16("data/tilesets/secondary/zarude_secondary/metatile_attributes.bin");

const u16 gMetatiles_Pelluca[] = INCBIN_U16("data/tilesets/secondary/pelluca/metatiles.bin");
const u16 gMetatileAttributes_Pelluca[] = INCBIN_U16("data/tilesets/secondary/pelluca/metatile_attributes.bin");

const u16 gMetatiles_Cormoria[] = INCBIN_U16("data/tilesets/primary/cormoria/metatiles.bin");
const u16 gMetatileAttributes_Cormoria[] = INCBIN_U16("data/tilesets/primary/cormoria/metatile_attributes.bin");
const u16 gMetatiles_PellucaValley[] = INCBIN_U16("data/tilesets/secondary/pelluca_valley/metatiles.bin");
const u16 gMetatileAttributes_PellucaValley[] = INCBIN_U16("data/tilesets/secondary/pelluca_valley/metatile_attributes.bin");

const u16 gMetatiles_ElderflowerInterior[] = INCBIN_U16("data/tilesets/primary/elderflower_interior/metatiles.bin");
const u16 gMetatileAttributes_ElderflowerInterior[] = INCBIN_U16("data/tilesets/primary/elderflower_interior/metatile_attributes.bin");
const u16 gMetatiles_ElderflowerStudy[] = INCBIN_U16("data/tilesets/secondary/elderflower_study/metatiles.bin");
const u16 gMetatileAttributes_ElderflowerStudy[] = INCBIN_U16("data/tilesets/secondary/elderflower_study/metatile_attributes.bin");
const u16 gMetatiles_ElderflowerTavern[] = INCBIN_U16("data/tilesets/secondary/elderflower_tavern/metatiles.bin");
const u16 gMetatileAttributes_ElderflowerTavern[] = INCBIN_U16("data/tilesets/secondary/elderflower_tavern/metatile_attributes.bin");
const u16 gMetatiles_SpeedwellInterior[] = INCBIN_U16("data/tilesets/primary/speedwell_interior/metatiles.bin");
const u16 gMetatileAttributes_SpeedwellInterior[] = INCBIN_U16("data/tilesets/primary/speedwell_interior/metatile_attributes.bin");
const u16 gMetatiles_PellucaDormitory[] = INCBIN_U16("data/tilesets/secondary/pelluca_dormitory/metatiles.bin");
const u16 gMetatileAttributes_PellucaDormitory[] = INCBIN_U16("data/tilesets/secondary/pelluca_dormitory/metatile_attributes.bin");

const u16 gMetatiles_OldHqInterior[] = INCBIN_U16("data/tilesets/primary/old_hq_interior/metatiles.bin");
const u16 gMetatileAttributes_OldHqInterior[] = INCBIN_U16("data/tilesets/primary/old_hq_interior/metatile_attributes.bin");
const u16 gMetatiles_TemplarHall[] = INCBIN_U16("data/tilesets/secondary/templar_hall/metatiles.bin");
const u16 gMetatileAttributes_TemplarHall[] = INCBIN_U16("data/tilesets/secondary/templar_hall/metatile_attributes.bin");
const u16 gMetatiles_AcademyHall[] = INCBIN_U16("data/tilesets/secondary/academy_hall/metatiles.bin");
const u16 gMetatileAttributes_AcademyHall[] = INCBIN_U16("data/tilesets/secondary/academy_hall/metatile_attributes.bin");
const u16 gMetatiles_ThulemoreManor[] = INCBIN_U16("data/tilesets/secondary/thulemore_manor/metatiles.bin");
const u16 gMetatileAttributes_ThulemoreManor[] = INCBIN_U16("data/tilesets/secondary/thulemore_manor/metatile_attributes.bin");
const u16 gMetatiles_ThulemoreManorTiles[] = INCBIN_U16("data/tilesets/primary/thulemore_manor_tiles/metatiles.bin");
const u16 gMetatileAttributes_ThulemoreManorTiles[] = INCBIN_U16("data/tilesets/primary/thulemore_manor_tiles/metatile_attributes.bin");
const u16 gMetatiles_AgustreiHeights[] = INCBIN_U16("data/tilesets/secondary/agustrei_heights/metatiles.bin");
const u16 gMetatileAttributes_AgustreiHeights[] = INCBIN_U16("data/tilesets/secondary/agustrei_heights/metatile_attributes.bin");
const u16 gMetatiles_AgustreiHeightsTiles[] = INCBIN_U16("data/tilesets/primary/agustrei_heights_tiles/metatiles.bin");
const u16 gMetatileAttributes_AgustreiHeightsTiles[] = INCBIN_U16("data/tilesets/primary/agustrei_heights_tiles/metatile_attributes.bin");
const u16 gMetatiles_UmbraTunnel[] = INCBIN_U16("data/tilesets/secondary/umbra_tunnel/metatiles.bin");
const u16 gMetatileAttributes_UmbraTunnel[] = INCBIN_U16("data/tilesets/secondary/umbra_tunnel/metatile_attributes.bin");
const u16 gMetatiles_UmbraTunnelTiles[] = INCBIN_U16("data/tilesets/primary/umbra_tunnel_tiles/metatiles.bin");
const u16 gMetatileAttributes_UmbraTunnelTiles[] = INCBIN_U16("data/tilesets/primary/umbra_tunnel_tiles/metatile_attributes.bin");
const u16 gMetatiles_UmbraStorage[] = INCBIN_U16("data/tilesets/secondary/umbra_storage/metatiles.bin");
const u16 gMetatileAttributes_UmbraStorage[] = INCBIN_U16("data/tilesets/secondary/umbra_storage/metatile_attributes.bin");
const u16 gMetatiles_UmbraStorageTiles[] = INCBIN_U16("data/tilesets/primary/umbra_storage_tiles/metatiles.bin");
const u16 gMetatileAttributes_UmbraStorageTiles[] = INCBIN_U16("data/tilesets/primary/umbra_storage_tiles/metatile_attributes.bin");
const u16 gMetatiles_HollowHillDen[] = INCBIN_U16("data/tilesets/secondary/hollow_hill_den/metatiles.bin");
const u16 gMetatileAttributes_HollowHillDen[] = INCBIN_U16("data/tilesets/secondary/hollow_hill_den/metatile_attributes.bin");
const u16 gMetatiles_HollowHillDenTiles[] = INCBIN_U16("data/tilesets/primary/hollow_hill_den_tiles/metatiles.bin");
const u16 gMetatileAttributes_HollowHillDenTiles[] = INCBIN_U16("data/tilesets/primary/hollow_hill_den_tiles/metatile_attributes.bin");
const u16 gMetatiles_HollowHillSummit[] = INCBIN_U16("data/tilesets/secondary/hollow_hill_summit/metatiles.bin");
const u16 gMetatileAttributes_HollowHillSummit[] = INCBIN_U16("data/tilesets/secondary/hollow_hill_summit/metatile_attributes.bin");
const u16 gMetatiles_HollowHillSummitTiles[] = INCBIN_U16("data/tilesets/primary/hollow_hill_summit_tiles/metatiles.bin");
const u16 gMetatileAttributes_HollowHillSummitTiles[] = INCBIN_U16("data/tilesets/primary/hollow_hill_summit_tiles/metatile_attributes.bin");
const u16 gMetatiles_PellucaHarbour[] = INCBIN_U16("data/tilesets/secondary/pelluca_harbour/metatiles.bin");
const u16 gMetatileAttributes_PellucaHarbour[] = INCBIN_U16("data/tilesets/secondary/pelluca_harbour/metatile_attributes.bin");
const u16 gMetatiles_PellucaHarbourTiles[] = INCBIN_U16("data/tilesets/primary/pelluca_harbour_tiles/metatiles.bin");
const u16 gMetatileAttributes_PellucaHarbourTiles[] = INCBIN_U16("data/tilesets/primary/pelluca_harbour_tiles/metatile_attributes.bin");
const u16 gMetatiles_MtMirrohB1F[] = INCBIN_U16("data/tilesets/secondary/mt_mirroh_b1f/metatiles.bin");
const u16 gMetatileAttributes_MtMirrohB1F[] = INCBIN_U16("data/tilesets/secondary/mt_mirroh_b1f/metatile_attributes.bin");
const u16 gMetatiles_MtMirrohB1FTiles[] = INCBIN_U16("data/tilesets/primary/mt_mirroh_b1f_tiles/metatiles.bin");
const u16 gMetatileAttributes_MtMirrohB1FTiles[] = INCBIN_U16("data/tilesets/primary/mt_mirroh_b1f_tiles/metatile_attributes.bin");
const u16 gMetatiles_Route11Farmhouse[] = INCBIN_U16("data/tilesets/secondary/route11_farmhouse/metatiles.bin");
const u16 gMetatileAttributes_Route11Farmhouse[] = INCBIN_U16("data/tilesets/secondary/route11_farmhouse/metatile_attributes.bin");
const u16 gMetatiles_Route11FarmhouseTiles[] = INCBIN_U16("data/tilesets/primary/route11_farmhouse_tiles/metatiles.bin");
const u16 gMetatileAttributes_Route11FarmhouseTiles[] = INCBIN_U16("data/tilesets/primary/route11_farmhouse_tiles/metatile_attributes.bin");
const u16 gMetatiles_AncientCormoriaSlip[] = INCBIN_U16("data/tilesets/secondary/ancient_cormoria_slip/metatiles.bin");
const u16 gMetatileAttributes_AncientCormoriaSlip[] = INCBIN_U16("data/tilesets/secondary/ancient_cormoria_slip/metatile_attributes.bin");
const u16 gMetatiles_AncientCormoriaSlipTiles[] = INCBIN_U16("data/tilesets/primary/ancient_cormoria_slip_tiles/metatiles.bin");
const u16 gMetatileAttributes_AncientCormoriaSlipTiles[] = INCBIN_U16("data/tilesets/primary/ancient_cormoria_slip_tiles/metatile_attributes.bin");
const u16 gMetatiles_MtMirrohPeak[] = INCBIN_U16("data/tilesets/secondary/mt_mirroh_peak/metatiles.bin");
const u16 gMetatileAttributes_MtMirrohPeak[] = INCBIN_U16("data/tilesets/secondary/mt_mirroh_peak/metatile_attributes.bin");
const u16 gMetatiles_MtMirrohPeakTiles[] = INCBIN_U16("data/tilesets/primary/mt_mirroh_peak_tiles/metatiles.bin");
const u16 gMetatileAttributes_MtMirrohPeakTiles[] = INCBIN_U16("data/tilesets/primary/mt_mirroh_peak_tiles/metatile_attributes.bin");
const u16 gMetatiles_MtMirrohCave[] = INCBIN_U16("data/tilesets/secondary/mt_mirroh_cave/metatiles.bin");
const u16 gMetatileAttributes_MtMirrohCave[] = INCBIN_U16("data/tilesets/secondary/mt_mirroh_cave/metatile_attributes.bin");
const u16 gMetatiles_MtMirrohCaveTiles[] = INCBIN_U16("data/tilesets/primary/mt_mirroh_cave_tiles/metatiles.bin");
const u16 gMetatileAttributes_MtMirrohCaveTiles[] = INCBIN_U16("data/tilesets/primary/mt_mirroh_cave_tiles/metatile_attributes.bin");
const u16 gMetatiles_MtMirrohExt[] = INCBIN_U16("data/tilesets/secondary/mt_mirroh_ext/metatiles.bin");
const u16 gMetatileAttributes_MtMirrohExt[] = INCBIN_U16("data/tilesets/secondary/mt_mirroh_ext/metatile_attributes.bin");
const u16 gMetatiles_MtMirrohExtTiles[] = INCBIN_U16("data/tilesets/primary/mt_mirroh_ext_tiles/metatiles.bin");
const u16 gMetatileAttributes_MtMirrohExtTiles[] = INCBIN_U16("data/tilesets/primary/mt_mirroh_ext_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCitWatch[] = INCBIN_U16("data/tilesets/secondary/templar_cit_watch/metatiles.bin");
const u16 gMetatileAttributes_TemplarCitWatch[] = INCBIN_U16("data/tilesets/secondary/templar_cit_watch/metatile_attributes.bin");
const u16 gMetatiles_TemplarCitWatchTiles[] = INCBIN_U16("data/tilesets/primary/templar_cit_watch_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCitWatchTiles[] = INCBIN_U16("data/tilesets/primary/templar_cit_watch_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCitArmoury[] = INCBIN_U16("data/tilesets/secondary/templar_cit_armoury/metatiles.bin");
const u16 gMetatileAttributes_TemplarCitArmoury[] = INCBIN_U16("data/tilesets/secondary/templar_cit_armoury/metatile_attributes.bin");
const u16 gMetatiles_TemplarCitArmouryTiles[] = INCBIN_U16("data/tilesets/primary/templar_cit_armoury_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCitArmouryTiles[] = INCBIN_U16("data/tilesets/primary/templar_cit_armoury_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCitBarracks[] = INCBIN_U16("data/tilesets/secondary/templar_cit_barracks/metatiles.bin");
const u16 gMetatileAttributes_TemplarCitBarracks[] = INCBIN_U16("data/tilesets/secondary/templar_cit_barracks/metatile_attributes.bin");
const u16 gMetatiles_TemplarCitBarracksTiles[] = INCBIN_U16("data/tilesets/primary/templar_cit_barracks_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCitBarracksTiles[] = INCBIN_U16("data/tilesets/primary/templar_cit_barracks_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCitTavern[] = INCBIN_U16("data/tilesets/secondary/templar_cit_tavern/metatiles.bin");
const u16 gMetatileAttributes_TemplarCitTavern[] = INCBIN_U16("data/tilesets/secondary/templar_cit_tavern/metatile_attributes.bin");
const u16 gMetatiles_TemplarCitTavernTiles[] = INCBIN_U16("data/tilesets/primary/templar_cit_tavern_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCitTavernTiles[] = INCBIN_U16("data/tilesets/primary/templar_cit_tavern_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathSanctum[] = INCBIN_U16("data/tilesets/secondary/templar_cath_sanctum/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathSanctum[] = INCBIN_U16("data/tilesets/secondary/templar_cath_sanctum/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathSanctumTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_sanctum_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathSanctumTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_sanctum_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathStorehouse[] = INCBIN_U16("data/tilesets/secondary/templar_cath_storehouse/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathStorehouse[] = INCBIN_U16("data/tilesets/secondary/templar_cath_storehouse/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathStorehouseTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_storehouse_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathStorehouseTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_storehouse_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathKitchen[] = INCBIN_U16("data/tilesets/secondary/templar_cath_kitchen/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathKitchen[] = INCBIN_U16("data/tilesets/secondary/templar_cath_kitchen/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathKitchenTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_kitchen_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathKitchenTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_kitchen_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathRegistry[] = INCBIN_U16("data/tilesets/secondary/templar_cath_registry/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathRegistry[] = INCBIN_U16("data/tilesets/secondary/templar_cath_registry/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathRegistryTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_registry_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathRegistryTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_registry_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathDorm[] = INCBIN_U16("data/tilesets/secondary/templar_cath_dorm/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathDorm[] = INCBIN_U16("data/tilesets/secondary/templar_cath_dorm/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathDormTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_dorm_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathDormTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_dorm_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathBishops[] = INCBIN_U16("data/tilesets/secondary/templar_cath_bishops/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathBishops[] = INCBIN_U16("data/tilesets/secondary/templar_cath_bishops/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathBishopsTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_bishops_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathBishopsTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_bishops_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathStudy[] = INCBIN_U16("data/tilesets/secondary/templar_cath_study/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathStudy[] = INCBIN_U16("data/tilesets/secondary/templar_cath_study/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathStudyTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_study_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathStudyTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_study_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathNave[] = INCBIN_U16("data/tilesets/secondary/templar_cath_nave/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathNave[] = INCBIN_U16("data/tilesets/secondary/templar_cath_nave/metatile_attributes.bin");
const u16 gMetatiles_TemplarCathNaveTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_nave_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCathNaveTiles[] = INCBIN_U16("data/tilesets/primary/templar_cath_nave_tiles/metatile_attributes.bin");
const u16 gMetatiles_TemplarCitadel[] = INCBIN_U16("data/tilesets/secondary/templar_citadel/metatiles.bin");
const u16 gMetatileAttributes_TemplarCitadel[] = INCBIN_U16("data/tilesets/secondary/templar_citadel/metatile_attributes.bin");
const u16 gMetatiles_TemplarCitadelTiles[] = INCBIN_U16("data/tilesets/primary/templar_citadel_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarCitadelTiles[] = INCBIN_U16("data/tilesets/primary/templar_citadel_tiles/metatile_attributes.bin");
const u16 gMetatiles_Route13[] = INCBIN_U16("data/tilesets/secondary/route13/metatiles.bin");
const u16 gMetatileAttributes_Route13[] = INCBIN_U16("data/tilesets/secondary/route13/metatile_attributes.bin");
const u16 gMetatiles_Route13Tiles[] = INCBIN_U16("data/tilesets/primary/route13_tiles/metatiles.bin");
const u16 gMetatileAttributes_Route13Tiles[] = INCBIN_U16("data/tilesets/primary/route13_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntShop[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_shop/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntShop[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_shop/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntShopTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_shop_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntShopTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_shop_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntTownhouse[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_townhouse/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntTownhouse[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_townhouse/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntTownhouseTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_townhouse_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntTownhouseTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_townhouse_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntCottage[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_cottage/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntCottage[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_cottage/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntCottageTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_cottage_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntCottageTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_cottage_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntSnowy[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_snowy/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntSnowy[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_snowy/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntSnowyTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_snowy_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntSnowyTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_snowy_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntChapel[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_chapel/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntChapel[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_chapel/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntChapelTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_chapel_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntChapelTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_chapel_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntLangerin[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_langerin/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntLangerin[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_langerin/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntLangerinTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_langerin_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntLangerinTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_langerin_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntTavern[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_tavern/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntTavern[] = INCBIN_U16("data/tilesets/secondary/mirroh_int_tavern/metatile_attributes.bin");
const u16 gMetatiles_MirrohIntTavernTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_tavern_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohIntTavernTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_int_tavern_tiles/metatile_attributes.bin");
const u16 gMetatiles_NecropolisGrounds[] = INCBIN_U16("data/tilesets/secondary/necropolis_grounds/metatiles.bin");
const u16 gMetatileAttributes_NecropolisGrounds[] = INCBIN_U16("data/tilesets/secondary/necropolis_grounds/metatile_attributes.bin");
const u16 gMetatiles_NecropolisGroundsTiles[] = INCBIN_U16("data/tilesets/primary/necropolis_grounds_tiles/metatiles.bin");
const u16 gMetatileAttributes_NecropolisGroundsTiles[] = INCBIN_U16("data/tilesets/primary/necropolis_grounds_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohGate[] = INCBIN_U16("data/tilesets/secondary/mirroh_gate/metatiles.bin");
const u16 gMetatileAttributes_MirrohGate[] = INCBIN_U16("data/tilesets/secondary/mirroh_gate/metatile_attributes.bin");
const u16 gMetatiles_MirrohGateTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_gate_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohGateTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_gate_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohGatehouse[] = INCBIN_U16("data/tilesets/secondary/mirroh_gatehouse/metatiles.bin");
const u16 gMetatileAttributes_MirrohGatehouse[] = INCBIN_U16("data/tilesets/secondary/mirroh_gatehouse/metatile_attributes.bin");
const u16 gMetatiles_MirrohGatehouseTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_gatehouse_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohGatehouseTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_gatehouse_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohUpper[] = INCBIN_U16("data/tilesets/secondary/mirroh_upper/metatiles.bin");
const u16 gMetatileAttributes_MirrohUpper[] = INCBIN_U16("data/tilesets/secondary/mirroh_upper/metatile_attributes.bin");
const u16 gMetatiles_MirrohUpperTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_upper_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohUpperTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_upper_tiles/metatile_attributes.bin");
const u16 gMetatiles_MirrohLower[] = INCBIN_U16("data/tilesets/secondary/mirroh_lower/metatiles.bin");
const u16 gMetatileAttributes_MirrohLower[] = INCBIN_U16("data/tilesets/secondary/mirroh_lower/metatile_attributes.bin");
const u16 gMetatiles_MirrohLowerTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_lower_tiles/metatiles.bin");
const u16 gMetatileAttributes_MirrohLowerTiles[] = INCBIN_U16("data/tilesets/primary/mirroh_lower_tiles/metatile_attributes.bin");
const u16 gMetatiles_KimarisChamber[] = INCBIN_U16("data/tilesets/secondary/kimaris_chamber/metatiles.bin");
const u16 gMetatileAttributes_KimarisChamber[] = INCBIN_U16("data/tilesets/secondary/kimaris_chamber/metatile_attributes.bin");
const u16 gMetatiles_KimarisChamberTiles[] = INCBIN_U16("data/tilesets/primary/kimaris_chamber_tiles/metatiles.bin");
const u16 gMetatileAttributes_KimarisChamberTiles[] = INCBIN_U16("data/tilesets/primary/kimaris_chamber_tiles/metatile_attributes.bin");
const u16 gMetatiles_NecropolisLake[] = INCBIN_U16("data/tilesets/secondary/necropolis_lake/metatiles.bin");
const u16 gMetatileAttributes_NecropolisLake[] = INCBIN_U16("data/tilesets/secondary/necropolis_lake/metatile_attributes.bin");
const u16 gMetatiles_NecropolisLakeTiles[] = INCBIN_U16("data/tilesets/primary/necropolis_lake_tiles/metatiles.bin");
const u16 gMetatileAttributes_NecropolisLakeTiles[] = INCBIN_U16("data/tilesets/primary/necropolis_lake_tiles/metatile_attributes.bin");
const u16 gMetatiles_HollowHill[] = INCBIN_U16("data/tilesets/secondary/hollow_hill/metatiles.bin");
const u16 gMetatileAttributes_HollowHill[] = INCBIN_U16("data/tilesets/secondary/hollow_hill/metatile_attributes.bin");
const u16 gMetatiles_Route11[] = INCBIN_U16("data/tilesets/secondary/route11/metatiles.bin");
const u16 gMetatileAttributes_Route11[] = INCBIN_U16("data/tilesets/secondary/route11/metatile_attributes.bin");
const u16 gMetatiles_TemplarHallRuined[] = INCBIN_U16("data/tilesets/secondary/templar_hall_ruined/metatiles.bin");
const u16 gMetatileAttributes_TemplarHallRuined[] = INCBIN_U16("data/tilesets/secondary/templar_hall_ruined/metatile_attributes.bin");
const u16 gMetatiles_TemplarHallRuinedTiles[] = INCBIN_U16("data/tilesets/primary/templar_hall_ruined_tiles/metatiles.bin");
const u16 gMetatileAttributes_TemplarHallRuinedTiles[] = INCBIN_U16("data/tilesets/primary/templar_hall_ruined_tiles/metatile_attributes.bin");
const u16 gMetatiles_PellucaIcePath[] = INCBIN_U16("data/tilesets/secondary/pelluca_ice_path/metatiles.bin");
const u16 gMetatileAttributes_PellucaIcePath[] = INCBIN_U16("data/tilesets/secondary/pelluca_ice_path/metatile_attributes.bin");
const u16 gMetatiles_PellucaIcePathTiles[] = INCBIN_U16("data/tilesets/primary/pelluca_ice_path_tiles/metatiles.bin");
const u16 gMetatileAttributes_PellucaIcePathTiles[] = INCBIN_U16("data/tilesets/primary/pelluca_ice_path_tiles/metatile_attributes.bin");
const u16 gMetatiles_PellucaHouses[] = INCBIN_U16("data/tilesets/secondary/pelluca_houses/metatiles.bin");
const u16 gMetatileAttributes_PellucaHouses[] = INCBIN_U16("data/tilesets/secondary/pelluca_houses/metatile_attributes.bin");
const u16 gMetatiles_PellucaHousesTiles[] = INCBIN_U16("data/tilesets/primary/pelluca_houses_tiles/metatiles.bin");
const u16 gMetatileAttributes_PellucaHousesTiles[] = INCBIN_U16("data/tilesets/primary/pelluca_houses_tiles/metatile_attributes.bin");
const u16 gMetatiles_UmbraManor[] = INCBIN_U16("data/tilesets/secondary/umbra_manor/metatiles.bin");
const u16 gMetatileAttributes_UmbraManor[] = INCBIN_U16("data/tilesets/secondary/umbra_manor/metatile_attributes.bin");
const u16 gMetatiles_UmbraManorTiles[] = INCBIN_U16("data/tilesets/primary/umbra_manor_tiles/metatiles.bin");
const u16 gMetatileAttributes_UmbraManorTiles[] = INCBIN_U16("data/tilesets/primary/umbra_manor_tiles/metatile_attributes.bin");
const u16 gMetatiles_AcademyLounge[] = INCBIN_U16("data/tilesets/secondary/academy_lounge/metatiles.bin");
const u16 gMetatileAttributes_AcademyLounge[] = INCBIN_U16("data/tilesets/secondary/academy_lounge/metatile_attributes.bin");
const u16 gMetatiles_AcademyLoungeTiles[] = INCBIN_U16("data/tilesets/primary/academy_lounge_tiles/metatiles.bin");
const u16 gMetatileAttributes_AcademyLoungeTiles[] = INCBIN_U16("data/tilesets/primary/academy_lounge_tiles/metatile_attributes.bin");
const u16 gMetatiles_AcademyClassroom[] = INCBIN_U16("data/tilesets/secondary/academy_classroom/metatiles.bin");
const u16 gMetatileAttributes_AcademyClassroom[] = INCBIN_U16("data/tilesets/secondary/academy_classroom/metatile_attributes.bin");
const u16 gMetatiles_AcademyClassroomTiles[] = INCBIN_U16("data/tilesets/primary/academy_classroom_tiles/metatiles.bin");
const u16 gMetatileAttributes_AcademyClassroomTiles[] = INCBIN_U16("data/tilesets/primary/academy_classroom_tiles/metatile_attributes.bin");
const u16 gMetatiles_AcademyLibrary[] = INCBIN_U16("data/tilesets/secondary/academy_library/metatiles.bin");
const u16 gMetatileAttributes_AcademyLibrary[] = INCBIN_U16("data/tilesets/secondary/academy_library/metatile_attributes.bin");
const u16 gMetatiles_AcademyLibraryTiles[] = INCBIN_U16("data/tilesets/primary/academy_library_tiles/metatiles.bin");
const u16 gMetatileAttributes_AcademyLibraryTiles[] = INCBIN_U16("data/tilesets/primary/academy_library_tiles/metatile_attributes.bin");
const u16 gMetatiles_AcademyOffice[] = INCBIN_U16("data/tilesets/secondary/academy_office/metatiles.bin");
const u16 gMetatileAttributes_AcademyOffice[] = INCBIN_U16("data/tilesets/secondary/academy_office/metatile_attributes.bin");
const u16 gMetatiles_AcademyOfficeTiles[] = INCBIN_U16("data/tilesets/primary/academy_office_tiles/metatiles.bin");
const u16 gMetatileAttributes_AcademyOfficeTiles[] = INCBIN_U16("data/tilesets/primary/academy_office_tiles/metatile_attributes.bin");
const u16 gMetatiles_AcademyInterior[] = INCBIN_U16("data/tilesets/primary/academy_interior/metatiles.bin");
const u16 gMetatileAttributes_AcademyInterior[] = INCBIN_U16("data/tilesets/primary/academy_interior/metatile_attributes.bin");

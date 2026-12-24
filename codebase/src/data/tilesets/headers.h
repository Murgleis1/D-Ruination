// Dreamstone Ruination cold-open reflection scene: reuses General's tiles, metatiles,
// and attributes, but with all-black palettes so every tile renders pure black while
// each keeps its behavior (the pond still triggers the character's reflection).
static const u16 sDrReflectionBlackPalettes[16][16] = {0};
const struct Tileset gTileset_DrBlackReflection =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_General,
    .palettes = sDrReflectionBlackPalettes,
    .metatiles = gMetatiles_DrBlack,
    .metatileAttributes = gMetatileAttributes_DrBlack,
    .callback = NULL,
};

const struct Tileset gTileset_Evernahn =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Evernahn,
    .palettes = gTilesetPalettes_Evernahn,
    .metatiles = gMetatiles_Evernahn,
    .metatileAttributes = gMetatileAttributes_Evernahn,
    .callback = NULL,
};

const struct Tileset gTileset_General =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_General,
    .palettes = gTilesetPalettes_General,
    .metatiles = gMetatiles_General,
    .metatileAttributes = gMetatileAttributes_General,
    .callback = InitTilesetAnim_General,
};

const struct Tileset gTileset_Petalburg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Petalburg,
    .palettes = gTilesetPalettes_Petalburg,
    .metatiles = gMetatiles_Petalburg,
    .metatileAttributes = gMetatileAttributes_Petalburg,
    .callback = InitTilesetAnim_Petalburg,
};

const struct Tileset gTileset_Rustboro =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Rustboro,
    .palettes = gTilesetPalettes_Rustboro,
    .metatiles = gMetatiles_Rustboro,
    .metatileAttributes = gMetatileAttributes_Rustboro,
    .callback = InitTilesetAnim_Rustboro,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_Dewford =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Dewford,
    .palettes = gTilesetPalettes_Dewford,
    .metatiles = gMetatiles_Dewford,
    .metatileAttributes = gMetatileAttributes_Dewford,
    .callback = InitTilesetAnim_Dewford,
};
#endif

const struct Tileset gTileset_Slateport =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Slateport,
    .palettes = gTilesetPalettes_Slateport,
    .metatiles = gMetatiles_Slateport,
    .metatileAttributes = gMetatileAttributes_Slateport,
    .callback = InitTilesetAnim_Slateport,
};

const struct Tileset gTileset_Mauville =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mauville,
    .palettes = gTilesetPalettes_Mauville,
    .metatiles = gMetatiles_Mauville,
    .metatileAttributes = gMetatileAttributes_Mauville,
    .callback = InitTilesetAnim_Mauville,
};

const struct Tileset gTileset_Lavaridge =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lavaridge,
    .palettes = gTilesetPalettes_Lavaridge,
    .metatiles = gMetatiles_Lavaridge,
    .metatileAttributes = gMetatileAttributes_Lavaridge,
    .callback = InitTilesetAnim_Lavaridge,
};

const struct Tileset gTileset_Fallarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Fallarbor,
    .palettes = gTilesetPalettes_Fallarbor,
    .metatiles = gMetatiles_Fallarbor,
    .metatileAttributes = gMetatileAttributes_Fallarbor,
    .callback = InitTilesetAnim_Fallarbor,
};

const struct Tileset gTileset_Fortree =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Fortree,
    .palettes = gTilesetPalettes_Fortree,
    .metatiles = gMetatiles_Fortree,
    .metatileAttributes = gMetatileAttributes_Fortree,
    .callback = InitTilesetAnim_Fortree,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_Lilycove =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lilycove,
    .palettes = gTilesetPalettes_Lilycove,
    .metatiles = gMetatiles_Lilycove,
    .metatileAttributes = gMetatileAttributes_Lilycove,
    .callback = InitTilesetAnim_Lilycove,
};
#endif

const struct Tileset gTileset_Mossdeep =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mossdeep,
    .palettes = gTilesetPalettes_Mossdeep,
    .metatiles = gMetatiles_Mossdeep,
    .metatileAttributes = gMetatileAttributes_Mossdeep,
    .callback = InitTilesetAnim_Mossdeep,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_EverGrande =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_EverGrande,
    .palettes = gTilesetPalettes_EverGrande,
    .metatiles = gMetatiles_EverGrande,
    .metatileAttributes = gMetatileAttributes_EverGrande,
    .callback = InitTilesetAnim_EverGrande,
};
#endif

const struct Tileset gTileset_Pacifidlog =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Pacifidlog,
    .palettes = gTilesetPalettes_Pacifidlog,
    .metatiles = gMetatiles_Pacifidlog,
    .metatileAttributes = gMetatileAttributes_Pacifidlog,
    .callback = InitTilesetAnim_Pacifidlog,
};

const struct Tileset gTileset_Sootopolis =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Sootopolis,
    .palettes = gTilesetPalettes_Sootopolis,
    .metatiles = gMetatiles_Sootopolis,
    .metatileAttributes = gMetatileAttributes_Sootopolis,
    .callback = InitTilesetAnim_Sootopolis,
};

const struct Tileset gTileset_BattleFrontierOutsideWest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierOutsideWest,
    .palettes = gTilesetPalettes_BattleFrontierOutsideWest,
    .metatiles = gMetatiles_BattleFrontierOutsideWest,
    .metatileAttributes = gMetatileAttributes_BattleFrontierOutsideWest,
    .callback = InitTilesetAnim_BattleFrontierOutsideWest,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_BattleFrontierOutsideEast =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierOutsideEast,
    .palettes = gTilesetPalettes_BattleFrontierOutsideEast,
    .metatiles = gMetatiles_BattleFrontierOutsideEast,
    .metatileAttributes = gMetatileAttributes_BattleFrontierOutsideEast,
    .callback = InitTilesetAnim_BattleFrontierOutsideEast,
};
#endif

const struct Tileset gTileset_Building =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_InsideBuilding,
    .palettes = gTilesetPalettes_InsideBuilding,
    .metatiles = gMetatiles_InsideBuilding,
    .metatileAttributes = gMetatileAttributes_InsideBuilding,
    .callback = InitTilesetAnim_Building,
};

const struct Tileset gTileset_Shop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Shop,
    .palettes = gTilesetPalettes_Shop,
    .metatiles = gMetatiles_Shop,
    .metatileAttributes = gMetatileAttributes_Shop,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonCenter =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonCenter,
    .palettes = gTilesetPalettes_PokemonCenter,
    .metatiles = gMetatiles_PokemonCenter,
    .metatileAttributes = gMetatileAttributes_PokemonCenter,
    .callback = NULL,
};

const struct Tileset gTileset_Cave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Cave,
    .palettes = gTilesetPalettes_Cave,
    .metatiles = gMetatiles_Cave,
    .metatileAttributes = gMetatileAttributes_Cave,
    .callback = InitTilesetAnim_Cave,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_PokemonSchool =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonSchool,
    .palettes = gTilesetPalettes_PokemonSchool,
    .metatiles = gMetatiles_PokemonSchool,
    .metatileAttributes = gMetatileAttributes_PokemonSchool,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_PokemonFanClub =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonFanClub,
    .palettes = gTilesetPalettes_PokemonFanClub,
    .metatiles = gMetatiles_PokemonFanClub,
    .metatileAttributes = gMetatileAttributes_PokemonFanClub,
    .callback = NULL,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_Unused1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Unused1,
    .palettes = gTilesetPalettes_Unused1,
    .metatiles = gMetatiles_Unused1,
    .metatileAttributes = gMetatileAttributes_Unused1,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_MeteorFalls =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MeteorFalls,
    .palettes = gTilesetPalettes_MeteorFalls,
    .metatiles = gMetatiles_MeteorFalls,
    .metatileAttributes = gMetatileAttributes_MeteorFalls,
    .callback = NULL,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_OceanicMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_OceanicMuseum,
    .palettes = gTilesetPalettes_OceanicMuseum,
    .metatiles = gMetatiles_OceanicMuseum,
    .metatileAttributes = gMetatileAttributes_OceanicMuseum,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_CableClub =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CableClub,
    .palettes = gTilesetPalettes_CableClub,
    .metatiles = gMetatiles_CableClub,
    .metatileAttributes = gMetatileAttributes_CableClub,
    .callback = NULL,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_SeashoreHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeashoreHouse,
    .palettes = gTilesetPalettes_SeashoreHouse,
    .metatiles = gMetatiles_SeashoreHouse,
    .metatileAttributes = gMetatileAttributes_SeashoreHouse,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_PrettyPetalFlowerShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PrettyPetalFlowerShop,
    .palettes = gTilesetPalettes_PrettyPetalFlowerShop,
    .metatiles = gMetatiles_PrettyPetalFlowerShop,
    .metatileAttributes = gMetatileAttributes_PrettyPetalFlowerShop,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_PokemonDayCare =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonDayCare,
    .palettes = gTilesetPalettes_PokemonDayCare,
    .metatiles = gMetatiles_PokemonDayCare,
    .metatileAttributes = gMetatileAttributes_PokemonDayCare,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_Facility =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Facility,
    .palettes = gTilesetPalettes_Facility,
    .metatiles = gMetatiles_Facility,
    .metatileAttributes = gMetatileAttributes_Facility,
    .callback = NULL,
};

const struct Tileset gTileset_BikeShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BikeShop,
    .palettes = gTilesetPalettes_BikeShop,
    .metatiles = gMetatiles_BikeShop,
    .metatileAttributes = gMetatileAttributes_BikeShop,
    .callback = InitTilesetAnim_BikeShop,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_RusturfTunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RusturfTunnel,
    .palettes = gTilesetPalettes_RusturfTunnel,
    .metatiles = gMetatiles_RusturfTunnel,
    .metatileAttributes = gMetatileAttributes_RusturfTunnel,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_SecretBaseBrownCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseBrownCave,
    .palettes = gTilesetPalettes_SecretBaseBrownCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_SecretBaseTree =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseTree,
    .palettes = gTilesetPalettes_SecretBaseTree,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_SecretBaseShrub =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseShrub,
    .palettes = gTilesetPalettes_SecretBaseShrub,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_SecretBaseBlueCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseBlueCave,
    .palettes = gTilesetPalettes_SecretBaseBlueCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_SecretBaseYellowCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseYellowCave,
    .palettes = gTilesetPalettes_SecretBaseYellowCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_SecretBaseRedCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseRedCave,
    .palettes = gTilesetPalettes_SecretBaseRedCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_InsideOfTruck =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_InsideOfTruck,
    .palettes = gTilesetPalettes_InsideOfTruck,
    .metatiles = gMetatiles_InsideOfTruck,
    .metatileAttributes = gMetatileAttributes_InsideOfTruck,
    .callback = NULL,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_Unused2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Unused2,
    .palettes = gTilesetPalettes_Unused2,
    .metatiles = gMetatiles_Unused2,
    .metatileAttributes = gMetatileAttributes_Unused2,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_Contest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Contest,
    .palettes = gTilesetPalettes_Contest,
    .metatiles = gMetatiles_Contest,
    .metatileAttributes = gMetatileAttributes_Contest,
    .callback = NULL,
};

const struct Tileset gTileset_LilycoveMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LilycoveMuseum,
    .palettes = gTilesetPalettes_LilycoveMuseum,
    .metatiles = gMetatiles_LilycoveMuseum,
    .metatileAttributes = gMetatileAttributes_LilycoveMuseum,
    .callback = NULL,
};

const struct Tileset gTileset_BrendansMaysHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BrendansMaysHouse,
    .palettes = gTilesetPalettes_BrendansMaysHouse,
    .metatiles = gMetatiles_BrendansMaysHouse,
    .metatileAttributes = gMetatileAttributes_BrendansMaysHouse,
    .callback = NULL,
};

const struct Tileset gTileset_Lab =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lab,
    .palettes = gTilesetPalettes_Lab,
    .metatiles = gMetatiles_Lab,
    .metatileAttributes = gMetatileAttributes_Lab,
    .callback = NULL,
};

const struct Tileset gTileset_Underwater =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Underwater,
    .palettes = gTilesetPalettes_Underwater,
    .metatiles = gMetatiles_Underwater,
    .metatileAttributes = gMetatileAttributes_Underwater,
    .callback = InitTilesetAnim_Underwater,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_PetalburgGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PetalburgGym,
    .palettes = gTilesetPalettes_PetalburgGym,
    .metatiles = gMetatiles_PetalburgGym,
    .metatileAttributes = gMetatileAttributes_PetalburgGym,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_SootopolisGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SootopolisGym,
    .palettes = gTilesetPalettes_SootopolisGym,
    .metatiles = gMetatiles_SootopolisGym,
    .metatileAttributes = gMetatileAttributes_SootopolisGym,
    .callback = InitTilesetAnim_SootopolisGym,
};
#endif

const struct Tileset gTileset_GenericBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding,
    .palettes = gTilesetPalettes_GenericBuilding,
    .metatiles = gMetatiles_GenericBuilding,
    .metatileAttributes = gMetatileAttributes_GenericBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_MauvilleGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MauvilleGameCorner,
    .palettes = gTilesetPalettes_MauvilleGameCorner,
    .metatiles = gMetatiles_MauvilleGameCorner,
    .metatileAttributes = gMetatileAttributes_MauvilleGameCorner,
    .callback = InitTilesetAnim_MauvilleGameCorner,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_RustboroGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RustboroGym,
    .palettes = gTilesetPalettes_RustboroGym,
    .metatiles = gMetatiles_RustboroGym,
    .metatileAttributes = gMetatileAttributes_RustboroGym,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_DewfordGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DewfordGym,
    .palettes = gTilesetPalettes_DewfordGym,
    .metatiles = gMetatiles_DewfordGym,
    .metatileAttributes = gMetatileAttributes_DewfordGym,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_MauvilleGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MauvilleGym,
    .palettes = gTilesetPalettes_MauvilleGym,
    .metatiles = gMetatiles_MauvilleGym,
    .metatileAttributes = gMetatileAttributes_MauvilleGym,
    .callback = InitTilesetAnim_MauvilleGym,
};
#endif

const struct Tileset gTileset_LavaridgeGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LavaridgeGym,
    .palettes = gTilesetPalettes_LavaridgeGym,
    .metatiles = gMetatiles_LavaridgeGym,
    .metatileAttributes = gMetatileAttributes_LavaridgeGym,
    .callback = NULL,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_TrickHousePuzzle =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrickHousePuzzle,
    .palettes = gTilesetPalettes_TrickHousePuzzle,
    .metatiles = gMetatiles_TrickHousePuzzle,
    .metatileAttributes = gMetatileAttributes_TrickHousePuzzle,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_FortreeGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FortreeGym,
    .palettes = gTilesetPalettes_FortreeGym,
    .metatiles = gMetatiles_FortreeGym,
    .metatileAttributes = gMetatileAttributes_FortreeGym,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_MossdeepGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MossdeepGym,
    .palettes = gTilesetPalettes_MossdeepGym,
    .metatiles = gMetatiles_MossdeepGym,
    .metatileAttributes = gMetatileAttributes_MossdeepGym,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_InsideShip =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_InsideShip,
    .palettes = gTilesetPalettes_InsideShip,
    .metatiles = gMetatiles_InsideShip,
    .metatileAttributes = gMetatileAttributes_InsideShip,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBase =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_SecretBase,
    .palettes = gTilesetPalettes_SecretBase,
    .metatiles = gMetatiles_SecretBasePrimary,
    .metatileAttributes = gMetatileAttributes_SecretBasePrimary,
    .callback = NULL,
};

const struct Tileset * const gTilesetPointer_SecretBase = &gTileset_SecretBase;
const struct Tileset * const gTilesetPointer_SecretBaseRedCave = &gTileset_SecretBaseRedCave;

#if DR_HOENN_TILESETS
const struct Tileset gTileset_EliteFour =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_EliteFour,
    .palettes = gTilesetPalettes_EliteFour,
    .metatiles = gMetatiles_EliteFour,
    .metatileAttributes = gMetatileAttributes_EliteFour,
    .callback = InitTilesetAnim_EliteFour,
};
#endif

const struct Tileset gTileset_TemplarMonastery =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarMonastery,
    .palettes = gTilesetPalettes_TemplarMonastery,
    .metatiles = gMetatiles_TemplarMonastery,
    .metatileAttributes = gMetatileAttributes_TemplarMonastery,
    .callback = NULL,
};

const struct Tileset gTileset_BattleFrontier =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontier,
    .palettes = gTilesetPalettes_BattleFrontier,
    .metatiles = gMetatiles_BattleFrontier,
    .metatileAttributes = gMetatileAttributes_BattleFrontier,
    .callback = NULL,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_BattlePalace =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePalace,
    .palettes = gTilesetPalettes_BattlePalace,
    .metatiles = gMetatiles_BattlePalace,
    .metatileAttributes = gMetatileAttributes_BattlePalace,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_BattleDome =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleDome,
    .palettes = gTilesetPalettes_BattleDome,
    .metatiles = gMetatiles_BattleDome,
    .metatileAttributes = gMetatileAttributes_BattleDome,
    .callback = InitTilesetAnim_BattleDome,
};

const struct Tileset gTileset_BattleFactory =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFactory,
    .palettes = gTilesetPalettes_BattleFactory,
    .metatiles = gMetatiles_BattleFactory,
    .metatileAttributes = gMetatileAttributes_BattleFactory,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePike =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePike,
    .palettes = gTilesetPalettes_BattlePike,
    .metatiles = gMetatiles_BattlePike,
    .metatileAttributes = gMetatileAttributes_BattlePike,
    .callback = NULL,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_BattleArena =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleArena,
    .palettes = gTilesetPalettes_BattleArena,
    .metatiles = gMetatiles_BattleArena,
    .metatileAttributes = gMetatileAttributes_BattleArena,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_BattlePyramid =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePyramid,
    .palettes = gTilesetPalettes_BattlePyramid,
    .metatiles = gMetatiles_BattlePyramid,
    .metatileAttributes = gMetatileAttributes_BattlePyramid,
    .callback = InitTilesetAnim_BattlePyramid,
};

const struct Tileset gTileset_MirageTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirageTower,
    .palettes = gTilesetPalettes_MirageTower,
    .metatiles = gMetatiles_MirageTower,
    .metatileAttributes = gMetatileAttributes_MirageTower,
    .callback = NULL,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_MossdeepGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MossdeepGameCorner,
    .palettes = gTilesetPalettes_MossdeepGameCorner,
    .metatiles = gMetatiles_MossdeepGameCorner,
    .metatileAttributes = gMetatileAttributes_MossdeepGameCorner,
    .callback = NULL,
};
#endif

#if DR_HOENN_TILESETS
const struct Tileset gTileset_IslandHarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IslandHarbor,
    .palettes = gTilesetPalettes_IslandHarbor,
    .metatiles = gMetatiles_IslandHarbor,
    .metatileAttributes = gMetatileAttributes_IslandHarbor,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_TrainerHill =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrainerHill,
    .palettes = gTilesetPalettes_TrainerHill,
    .metatiles = gMetatiles_TrainerHill,
    .metatileAttributes = gMetatileAttributes_TrainerHill,
    .callback = NULL,
};

#if DR_HOENN_TILESETS
const struct Tileset gTileset_NavelRock =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NavelRock,
    .palettes = gTilesetPalettes_NavelRock,
    .metatiles = gMetatiles_NavelRock,
    .metatileAttributes = gMetatileAttributes_NavelRock,
    .callback = NULL,
};
#endif

const struct Tileset gTileset_BattleFrontierRankingHall =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierRankingHall,
    .palettes = gTilesetPalettes_BattleFrontierRankingHall,
    .metatiles = gMetatiles_BattleFrontierRankingHall,
    .metatileAttributes = gMetatileAttributes_BattleFrontierRankingHall,
    .callback = NULL,
};

const struct Tileset gTileset_BattleTent =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleTent,
    .palettes = gTilesetPalettes_BattleTent,
    .metatiles = gMetatiles_BattleTent,
    .metatileAttributes = gMetatileAttributes_BattleTent,
    .callback = NULL,
};

const struct Tileset gTileset_MysteryEventsHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MysteryEventsHouse,
    .palettes = gTilesetPalettes_MysteryEventsHouse,
    .metatiles = gMetatiles_MysteryEventsHouse,
    .metatileAttributes = gMetatileAttributes_MysteryEventsHouse,
    .callback = NULL,
};

const struct Tileset gTileset_UnionRoom =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnionRoom,
    .palettes = gTilesetPalettes_UnionRoom,
    .metatiles = gMetatiles_UnionRoom,
    .metatileAttributes = gMetatileAttributes_UnionRoom,
    .callback = NULL,
};

const struct Tileset gTileset_Sewers =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Sewers,
    .palettes = gTilesetPalettes_Sewers,
    .metatiles = gMetatiles_Sewers,
    .metatileAttributes = gMetatileAttributes_Sewers,
    .callback = NULL,
};

const struct Tileset gTileset_Swamp =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Swamp,
    .palettes = gTilesetPalettes_Swamp,
    .metatiles = gMetatiles_Swamp,
    .metatileAttributes = gMetatileAttributes_Swamp,
    .callback = InitTilesetAnim_General,
};

const struct Tileset gTileset_Swampforest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Swampforest,
    .palettes = gTilesetPalettes_Swampforest,
    .metatiles = gMetatiles_Swampforest,
    .metatileAttributes = gMetatileAttributes_Swampforest,
    .callback = NULL,
};

const struct Tileset gTileset_Snow =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Snow,
    .palettes = gTilesetPalettes_Snow,
    .metatiles = gMetatiles_Snow,
    .metatileAttributes = gMetatileAttributes_Snow,
    .callback = InitTilesetAnim_Snow,
};

const struct Tileset gTileset_SnowCableCar =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SnowCableCar,
    .palettes = gTilesetPalettes_SnowCableCar,
    .metatiles = gMetatiles_SnowCableCar,
    .metatileAttributes = gMetatileAttributes_SnowCableCar,
    .callback = NULL,
};

const struct Tileset gTileset_Restaurant =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Restaurant,
    .palettes = gTilesetPalettes_Restaurant,
    .metatiles = gMetatiles_Restaurant,
    .metatileAttributes = gMetatileAttributes_Restaurant,
    .callback = NULL,
};

const struct Tileset gTileset_CaveAlt =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CaveAlt,
    .palettes = gTilesetPalettes_CaveAlt,
    .metatiles = gMetatiles_CaveAlt,
    .metatileAttributes = gMetatileAttributes_CaveAlt,
    .callback = NULL,
};

const struct Tileset gTileset_CaveCity =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_CaveCity,
    .palettes = gTilesetPalettes_CaveCity,
    .metatiles = gMetatiles_CaveCity,
    .metatileAttributes = gMetatileAttributes_CaveCity,
    .callback = NULL,
};

const struct Tileset gTileset_Gastree =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Gastree,
    .palettes = gTilesetPalettes_Gastree,
    .metatiles = gMetatiles_Gastree,
    .metatileAttributes = gMetatileAttributes_Gastree,
    .callback = NULL,
};

const struct Tileset gTileset_Autumn =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Autumn,
    .palettes = gTilesetPalettes_Autumn,
    .metatiles = gMetatiles_Autumn,
    .metatileAttributes = gMetatileAttributes_Autumn,
    .callback = InitTilesetAnim_General,
};

const struct Tileset gTileset_Silversun =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Silversun,
    .palettes = gTilesetPalettes_Silversun,
    .metatiles = gMetatiles_Silversun,
    .metatileAttributes = gMetatileAttributes_Silversun,
    .callback = NULL,
};

const struct Tileset gTileset_SilversunPrimary =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_SilversunPrimary,
    .palettes = gTilesetPalettes_SilversunPrimary,
    .metatiles = gMetatiles_SilversunPrimary,
    .metatileAttributes = gMetatileAttributes_SilversunPrimary,
    .callback = InitTilesetAnim_General,
};

const struct Tileset gTileset_Vilethorn =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Vilethorn,
    .palettes = gTilesetPalettes_Vilethorn,
    .metatiles = gMetatiles_Vilethorn,
    .metatileAttributes = gMetatileAttributes_Vilethorn,
    .callback = NULL,
};

const struct Tileset gTileset_AncientMirroh =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_AncientMirroh,
    .palettes = gTilesetPalettes_AncientMirroh,
    .metatiles = gMetatiles_AncientMirroh,
    .metatileAttributes = gMetatileAttributes_AncientMirroh,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohSnow =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohSnow,
    .palettes = gTilesetPalettes_MirrohSnow,
    .metatiles = gMetatiles_MirrohSnow,
    .metatileAttributes = gMetatileAttributes_MirrohSnow,
    .callback = NULL,
};

const struct Tileset gTileset_WinterlilyGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_WinterlilyGym,
    .palettes = gTilesetPalettes_WinterlilyGym,
    .metatiles = gMetatiles_WinterlilyGym,
    .metatileAttributes = gMetatileAttributes_WinterlilyGym,
    .callback = NULL,
};

const struct Tileset gTileset_Rivetshore =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Rivetshore,
    .palettes = gTilesetPalettes_Rivetshore,
    .metatiles = gMetatiles_Rivetshore,
    .metatileAttributes = gMetatileAttributes_Rivetshore,
    .callback = InitTilesetAnim_General,
};

const struct Tileset gTileset_PellucaGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PellucaGym,
    .palettes = gTilesetPalettes_PellucaGym,
    .metatiles = gMetatiles_PellucaGym,
    .metatileAttributes = gMetatileAttributes_PellucaGym,
    .callback = NULL,
};

const struct Tileset gTileset_SSElegant =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SSElegant,
    .palettes = gTilesetPalettes_SSElegant,
    .metatiles = gMetatiles_SSElegant,
    .metatileAttributes = gMetatileAttributes_SSElegant,
    .callback = NULL,
};

const struct Tileset gTileset_Doroa =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Doroa,
    .palettes = gTilesetPalettes_Doroa,
    .metatiles = gMetatiles_Doroa,
    .metatileAttributes = gMetatileAttributes_Doroa,
    .callback = NULL,
};

const struct Tileset gTileset_ZarudeForest =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_ZarudeForest,
    .palettes = gTilesetPalettes_ZarudeForest,
    .metatiles = gMetatiles_ZarudeForest,
    .metatileAttributes = gMetatileAttributes_ZarudeForest,
    .callback = NULL,
};

const struct Tileset gTileset_ZarudeSecondary =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ZarudeSecondary,
    .palettes = gTilesetPalettes_ZarudeSecondary,
    .metatiles = gMetatiles_ZarudeSecondary,
    .metatileAttributes = gMetatileAttributes_ZarudeSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_Pelluca =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Pelluca,
    .palettes = gTilesetPalettes_Pelluca,
    .metatiles = gMetatiles_Pelluca,
    .metatileAttributes = gMetatileAttributes_Pelluca,
    .callback = NULL,
};

// Shared Cormorian town primary (terrain + residence + tavern art). Palette slot 6
// carries coastal shore colours: a coastal town's secondary must provide it.
const struct Tileset gTileset_Cormoria =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Cormoria,
    .palettes = gTilesetPalettes_Cormoria,
    .metatiles = gMetatiles_Cormoria,
    .metatileAttributes = gMetatileAttributes_Cormoria,
    .callback = InitTilesetAnim_Cormoria,
};

const struct Tileset gTileset_PellucaValley =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PellucaValley,
    .palettes = gTilesetPalettes_PellucaValley,
    .metatiles = gMetatiles_PellucaValley,
    .metatileAttributes = gMetatileAttributes_PellucaValley,
    .callback = NULL,
};

const struct Tileset gTileset_ElderflowerInterior =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_ElderflowerInterior,
    .palettes = gTilesetPalettes_ElderflowerInterior,
    .metatiles = gMetatiles_ElderflowerInterior,
    .metatileAttributes = gMetatileAttributes_ElderflowerInterior,
    .callback = NULL,
};

const struct Tileset gTileset_ElderflowerStudy =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ElderflowerStudy,
    .palettes = gTilesetPalettes_ElderflowerStudy,
    .metatiles = gMetatiles_ElderflowerStudy,
    .metatileAttributes = gMetatileAttributes_ElderflowerStudy,
    .callback = NULL,
};

const struct Tileset gTileset_ElderflowerTavern =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ElderflowerTavern,
    .palettes = gTilesetPalettes_ElderflowerTavern,
    .metatiles = gMetatiles_ElderflowerTavern,
    .metatileAttributes = gMetatileAttributes_ElderflowerTavern,
    .callback = InitTilesetAnim_ElderflowerTavern,
};

const struct Tileset gTileset_SpeedwellInterior =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_SpeedwellInterior,
    .palettes = gTilesetPalettes_SpeedwellInterior,
    .metatiles = gMetatiles_SpeedwellInterior,
    .metatileAttributes = gMetatileAttributes_SpeedwellInterior,
    .callback = NULL,
};

const struct Tileset gTileset_PellucaDormitory =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PellucaDormitory,
    .palettes = gTilesetPalettes_PellucaDormitory,
    .metatiles = gMetatiles_PellucaDormitory,
    .metatileAttributes = gMetatileAttributes_PellucaDormitory,
    .callback = InitTilesetAnim_PellucaDormitory,
};

const struct Tileset gTileset_OldHqInterior =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_OldHqInterior,
    .palettes = gTilesetPalettes_OldHqInterior,
    .metatiles = gMetatiles_OldHqInterior,
    .metatileAttributes = gMetatileAttributes_OldHqInterior,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarHall =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarHall,
    .palettes = gTilesetPalettes_TemplarHall,
    .metatiles = gMetatiles_TemplarHall,
    .metatileAttributes = gMetatileAttributes_TemplarHall,
    .callback = NULL,
};

const struct Tileset gTileset_AcademyHall =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_AcademyHall,
    .palettes = gTilesetPalettes_AcademyHall,
    .metatiles = gMetatiles_AcademyHall,
    .metatileAttributes = gMetatileAttributes_AcademyHall,
    .callback = NULL,
};

const struct Tileset gTileset_ThulemoreManor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ThulemoreManor,
    .palettes = gTilesetPalettes_ThulemoreManor,
    .metatiles = gMetatiles_ThulemoreManor,
    .metatileAttributes = gMetatileAttributes_ThulemoreManor,
    .callback = NULL,
};

const struct Tileset gTileset_ThulemoreManorTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_ThulemoreManorTiles,
    .palettes = gTilesetPalettes_ThulemoreManorTiles,
    .metatiles = gMetatiles_ThulemoreManorTiles,
    .metatileAttributes = gMetatileAttributes_ThulemoreManorTiles,
    .callback = NULL,
};

const struct Tileset gTileset_AgustreiHeights =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_AgustreiHeights,
    .palettes = gTilesetPalettes_AgustreiHeights,
    .metatiles = gMetatiles_AgustreiHeights,
    .metatileAttributes = gMetatileAttributes_AgustreiHeights,
    .callback = NULL,
};

const struct Tileset gTileset_AgustreiHeightsTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_AgustreiHeightsTiles,
    .palettes = gTilesetPalettes_AgustreiHeightsTiles,
    .metatiles = gMetatiles_AgustreiHeightsTiles,
    .metatileAttributes = gMetatileAttributes_AgustreiHeightsTiles,
    .callback = NULL,
};

const struct Tileset gTileset_UmbraTunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UmbraTunnel,
    .palettes = gTilesetPalettes_UmbraTunnel,
    .metatiles = gMetatiles_UmbraTunnel,
    .metatileAttributes = gMetatileAttributes_UmbraTunnel,
    .callback = NULL,
};

const struct Tileset gTileset_UmbraTunnelTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_UmbraTunnelTiles,
    .palettes = gTilesetPalettes_UmbraTunnelTiles,
    .metatiles = gMetatiles_UmbraTunnelTiles,
    .metatileAttributes = gMetatileAttributes_UmbraTunnelTiles,
    .callback = NULL,
};

const struct Tileset gTileset_UmbraStorage =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UmbraStorage,
    .palettes = gTilesetPalettes_UmbraStorage,
    .metatiles = gMetatiles_UmbraStorage,
    .metatileAttributes = gMetatileAttributes_UmbraStorage,
    .callback = NULL,
};

const struct Tileset gTileset_UmbraStorageTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_UmbraStorageTiles,
    .palettes = gTilesetPalettes_UmbraStorageTiles,
    .metatiles = gMetatiles_UmbraStorageTiles,
    .metatileAttributes = gMetatileAttributes_UmbraStorageTiles,
    .callback = NULL,
};

const struct Tileset gTileset_HollowHillDen =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_HollowHillDen,
    .palettes = gTilesetPalettes_HollowHillDen,
    .metatiles = gMetatiles_HollowHillDen,
    .metatileAttributes = gMetatileAttributes_HollowHillDen,
    .callback = NULL,
};

const struct Tileset gTileset_HollowHillDenTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_HollowHillDenTiles,
    .palettes = gTilesetPalettes_HollowHillDenTiles,
    .metatiles = gMetatiles_HollowHillDenTiles,
    .metatileAttributes = gMetatileAttributes_HollowHillDenTiles,
    .callback = NULL,
};

const struct Tileset gTileset_HollowHillSummit =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_HollowHillSummit,
    .palettes = gTilesetPalettes_HollowHillSummit,
    .metatiles = gMetatiles_HollowHillSummit,
    .metatileAttributes = gMetatileAttributes_HollowHillSummit,
    .callback = NULL,
};

const struct Tileset gTileset_HollowHillSummitTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_HollowHillSummitTiles,
    .palettes = gTilesetPalettes_HollowHillSummitTiles,
    .metatiles = gMetatiles_HollowHillSummitTiles,
    .metatileAttributes = gMetatileAttributes_HollowHillSummitTiles,
    .callback = NULL,
};

const struct Tileset gTileset_PellucaHarbour =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PellucaHarbour,
    .palettes = gTilesetPalettes_PellucaHarbour,
    .metatiles = gMetatiles_PellucaHarbour,
    .metatileAttributes = gMetatileAttributes_PellucaHarbour,
    .callback = NULL,
};

const struct Tileset gTileset_PellucaHarbourTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_PellucaHarbourTiles,
    .palettes = gTilesetPalettes_PellucaHarbourTiles,
    .metatiles = gMetatiles_PellucaHarbourTiles,
    .metatileAttributes = gMetatileAttributes_PellucaHarbourTiles,
    .callback = InitTilesetAnim_PellucaHarbour,
};

const struct Tileset gTileset_MtMirrohB1F =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MtMirrohB1F,
    .palettes = gTilesetPalettes_MtMirrohB1F,
    .metatiles = gMetatiles_MtMirrohB1F,
    .metatileAttributes = gMetatileAttributes_MtMirrohB1F,
    .callback = NULL,
};

const struct Tileset gTileset_MtMirrohB1FTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MtMirrohB1FTiles,
    .palettes = gTilesetPalettes_MtMirrohB1FTiles,
    .metatiles = gMetatiles_MtMirrohB1FTiles,
    .metatileAttributes = gMetatileAttributes_MtMirrohB1FTiles,
    .callback = NULL,
};

const struct Tileset gTileset_Route11Farmhouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Route11Farmhouse,
    .palettes = gTilesetPalettes_Route11Farmhouse,
    .metatiles = gMetatiles_Route11Farmhouse,
    .metatileAttributes = gMetatileAttributes_Route11Farmhouse,
    .callback = NULL,
};

const struct Tileset gTileset_Route11FarmhouseTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Route11FarmhouseTiles,
    .palettes = gTilesetPalettes_Route11FarmhouseTiles,
    .metatiles = gMetatiles_Route11FarmhouseTiles,
    .metatileAttributes = gMetatileAttributes_Route11FarmhouseTiles,
    .callback = NULL,
};

const struct Tileset gTileset_AncientCormoriaSlip =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_AncientCormoriaSlip,
    .palettes = gTilesetPalettes_AncientCormoriaSlip,
    .metatiles = gMetatiles_AncientCormoriaSlip,
    .metatileAttributes = gMetatileAttributes_AncientCormoriaSlip,
    .callback = NULL,
};

const struct Tileset gTileset_AncientCormoriaSlipTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_AncientCormoriaSlipTiles,
    .palettes = gTilesetPalettes_AncientCormoriaSlipTiles,
    .metatiles = gMetatiles_AncientCormoriaSlipTiles,
    .metatileAttributes = gMetatileAttributes_AncientCormoriaSlipTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MtMirrohPeak =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MtMirrohPeak,
    .palettes = gTilesetPalettes_MtMirrohPeak,
    .metatiles = gMetatiles_MtMirrohPeak,
    .metatileAttributes = gMetatileAttributes_MtMirrohPeak,
    .callback = NULL,
};

const struct Tileset gTileset_MtMirrohPeakTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MtMirrohPeakTiles,
    .palettes = gTilesetPalettes_MtMirrohPeakTiles,
    .metatiles = gMetatiles_MtMirrohPeakTiles,
    .metatileAttributes = gMetatileAttributes_MtMirrohPeakTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MtMirrohCave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MtMirrohCave,
    .palettes = gTilesetPalettes_MtMirrohCave,
    .metatiles = gMetatiles_MtMirrohCave,
    .metatileAttributes = gMetatileAttributes_MtMirrohCave,
    .callback = NULL,
};

const struct Tileset gTileset_MtMirrohCaveTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MtMirrohCaveTiles,
    .palettes = gTilesetPalettes_MtMirrohCaveTiles,
    .metatiles = gMetatiles_MtMirrohCaveTiles,
    .metatileAttributes = gMetatileAttributes_MtMirrohCaveTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MtMirrohExt =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MtMirrohExt,
    .palettes = gTilesetPalettes_MtMirrohExt,
    .metatiles = gMetatiles_MtMirrohExt,
    .metatileAttributes = gMetatileAttributes_MtMirrohExt,
    .callback = NULL,
};

const struct Tileset gTileset_MtMirrohExtTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MtMirrohExtTiles,
    .palettes = gTilesetPalettes_MtMirrohExtTiles,
    .metatiles = gMetatiles_MtMirrohExtTiles,
    .metatileAttributes = gMetatileAttributes_MtMirrohExtTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCitWatch =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCitWatch,
    .palettes = gTilesetPalettes_TemplarCitWatch,
    .metatiles = gMetatiles_TemplarCitWatch,
    .metatileAttributes = gMetatileAttributes_TemplarCitWatch,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCitWatchTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCitWatchTiles,
    .palettes = gTilesetPalettes_TemplarCitWatchTiles,
    .metatiles = gMetatiles_TemplarCitWatchTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCitWatchTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCitArmoury =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCitArmoury,
    .palettes = gTilesetPalettes_TemplarCitArmoury,
    .metatiles = gMetatiles_TemplarCitArmoury,
    .metatileAttributes = gMetatileAttributes_TemplarCitArmoury,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCitArmouryTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCitArmouryTiles,
    .palettes = gTilesetPalettes_TemplarCitArmouryTiles,
    .metatiles = gMetatiles_TemplarCitArmouryTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCitArmouryTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCitBarracks =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCitBarracks,
    .palettes = gTilesetPalettes_TemplarCitBarracks,
    .metatiles = gMetatiles_TemplarCitBarracks,
    .metatileAttributes = gMetatileAttributes_TemplarCitBarracks,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCitBarracksTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCitBarracksTiles,
    .palettes = gTilesetPalettes_TemplarCitBarracksTiles,
    .metatiles = gMetatiles_TemplarCitBarracksTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCitBarracksTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCitTavern =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCitTavern,
    .palettes = gTilesetPalettes_TemplarCitTavern,
    .metatiles = gMetatiles_TemplarCitTavern,
    .metatileAttributes = gMetatileAttributes_TemplarCitTavern,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCitTavernTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCitTavernTiles,
    .palettes = gTilesetPalettes_TemplarCitTavernTiles,
    .metatiles = gMetatiles_TemplarCitTavernTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCitTavernTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathSanctum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCathSanctum,
    .palettes = gTilesetPalettes_TemplarCathSanctum,
    .metatiles = gMetatiles_TemplarCathSanctum,
    .metatileAttributes = gMetatileAttributes_TemplarCathSanctum,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathSanctumTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCathSanctumTiles,
    .palettes = gTilesetPalettes_TemplarCathSanctumTiles,
    .metatiles = gMetatiles_TemplarCathSanctumTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCathSanctumTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathStorehouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCathStorehouse,
    .palettes = gTilesetPalettes_TemplarCathStorehouse,
    .metatiles = gMetatiles_TemplarCathStorehouse,
    .metatileAttributes = gMetatileAttributes_TemplarCathStorehouse,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathStorehouseTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCathStorehouseTiles,
    .palettes = gTilesetPalettes_TemplarCathStorehouseTiles,
    .metatiles = gMetatiles_TemplarCathStorehouseTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCathStorehouseTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathKitchen =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCathKitchen,
    .palettes = gTilesetPalettes_TemplarCathKitchen,
    .metatiles = gMetatiles_TemplarCathKitchen,
    .metatileAttributes = gMetatileAttributes_TemplarCathKitchen,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathKitchenTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCathKitchenTiles,
    .palettes = gTilesetPalettes_TemplarCathKitchenTiles,
    .metatiles = gMetatiles_TemplarCathKitchenTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCathKitchenTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathRegistry =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCathRegistry,
    .palettes = gTilesetPalettes_TemplarCathRegistry,
    .metatiles = gMetatiles_TemplarCathRegistry,
    .metatileAttributes = gMetatileAttributes_TemplarCathRegistry,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathRegistryTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCathRegistryTiles,
    .palettes = gTilesetPalettes_TemplarCathRegistryTiles,
    .metatiles = gMetatiles_TemplarCathRegistryTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCathRegistryTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathDorm =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCathDorm,
    .palettes = gTilesetPalettes_TemplarCathDorm,
    .metatiles = gMetatiles_TemplarCathDorm,
    .metatileAttributes = gMetatileAttributes_TemplarCathDorm,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathDormTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCathDormTiles,
    .palettes = gTilesetPalettes_TemplarCathDormTiles,
    .metatiles = gMetatiles_TemplarCathDormTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCathDormTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathBishops =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCathBishops,
    .palettes = gTilesetPalettes_TemplarCathBishops,
    .metatiles = gMetatiles_TemplarCathBishops,
    .metatileAttributes = gMetatileAttributes_TemplarCathBishops,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathBishopsTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCathBishopsTiles,
    .palettes = gTilesetPalettes_TemplarCathBishopsTiles,
    .metatiles = gMetatiles_TemplarCathBishopsTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCathBishopsTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathStudy =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCathStudy,
    .palettes = gTilesetPalettes_TemplarCathStudy,
    .metatiles = gMetatiles_TemplarCathStudy,
    .metatileAttributes = gMetatileAttributes_TemplarCathStudy,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathStudyTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCathStudyTiles,
    .palettes = gTilesetPalettes_TemplarCathStudyTiles,
    .metatiles = gMetatiles_TemplarCathStudyTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCathStudyTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathNave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCathNave,
    .palettes = gTilesetPalettes_TemplarCathNave,
    .metatiles = gMetatiles_TemplarCathNave,
    .metatileAttributes = gMetatileAttributes_TemplarCathNave,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCathNaveTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCathNaveTiles,
    .palettes = gTilesetPalettes_TemplarCathNaveTiles,
    .metatiles = gMetatiles_TemplarCathNaveTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCathNaveTiles,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCitadel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarCitadel,
    .palettes = gTilesetPalettes_TemplarCitadel,
    .metatiles = gMetatiles_TemplarCitadel,
    .metatileAttributes = gMetatileAttributes_TemplarCitadel,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarCitadelTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarCitadelTiles,
    .palettes = gTilesetPalettes_TemplarCitadelTiles,
    .metatiles = gMetatiles_TemplarCitadelTiles,
    .metatileAttributes = gMetatileAttributes_TemplarCitadelTiles,
    .callback = NULL,
};

const struct Tileset gTileset_Route13 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Route13,
    .palettes = gTilesetPalettes_Route13,
    .metatiles = gMetatiles_Route13,
    .metatileAttributes = gMetatileAttributes_Route13,
    .callback = NULL,
};

const struct Tileset gTileset_Route13Tiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Route13Tiles,
    .palettes = gTilesetPalettes_Route13Tiles,
    .metatiles = gMetatiles_Route13Tiles,
    .metatileAttributes = gMetatileAttributes_Route13Tiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohIntShop,
    .palettes = gTilesetPalettes_MirrohIntShop,
    .metatiles = gMetatiles_MirrohIntShop,
    .metatileAttributes = gMetatileAttributes_MirrohIntShop,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntShopTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohIntShopTiles,
    .palettes = gTilesetPalettes_MirrohIntShopTiles,
    .metatiles = gMetatiles_MirrohIntShopTiles,
    .metatileAttributes = gMetatileAttributes_MirrohIntShopTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntTownhouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohIntTownhouse,
    .palettes = gTilesetPalettes_MirrohIntTownhouse,
    .metatiles = gMetatiles_MirrohIntTownhouse,
    .metatileAttributes = gMetatileAttributes_MirrohIntTownhouse,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntTownhouseTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohIntTownhouseTiles,
    .palettes = gTilesetPalettes_MirrohIntTownhouseTiles,
    .metatiles = gMetatiles_MirrohIntTownhouseTiles,
    .metatileAttributes = gMetatileAttributes_MirrohIntTownhouseTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntCottage =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohIntCottage,
    .palettes = gTilesetPalettes_MirrohIntCottage,
    .metatiles = gMetatiles_MirrohIntCottage,
    .metatileAttributes = gMetatileAttributes_MirrohIntCottage,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntCottageTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohIntCottageTiles,
    .palettes = gTilesetPalettes_MirrohIntCottageTiles,
    .metatiles = gMetatiles_MirrohIntCottageTiles,
    .metatileAttributes = gMetatileAttributes_MirrohIntCottageTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntSnowy =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohIntSnowy,
    .palettes = gTilesetPalettes_MirrohIntSnowy,
    .metatiles = gMetatiles_MirrohIntSnowy,
    .metatileAttributes = gMetatileAttributes_MirrohIntSnowy,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntSnowyTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohIntSnowyTiles,
    .palettes = gTilesetPalettes_MirrohIntSnowyTiles,
    .metatiles = gMetatiles_MirrohIntSnowyTiles,
    .metatileAttributes = gMetatileAttributes_MirrohIntSnowyTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntChapel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohIntChapel,
    .palettes = gTilesetPalettes_MirrohIntChapel,
    .metatiles = gMetatiles_MirrohIntChapel,
    .metatileAttributes = gMetatileAttributes_MirrohIntChapel,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntChapelTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohIntChapelTiles,
    .palettes = gTilesetPalettes_MirrohIntChapelTiles,
    .metatiles = gMetatiles_MirrohIntChapelTiles,
    .metatileAttributes = gMetatileAttributes_MirrohIntChapelTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntLangerin =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohIntLangerin,
    .palettes = gTilesetPalettes_MirrohIntLangerin,
    .metatiles = gMetatiles_MirrohIntLangerin,
    .metatileAttributes = gMetatileAttributes_MirrohIntLangerin,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntLangerinTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohIntLangerinTiles,
    .palettes = gTilesetPalettes_MirrohIntLangerinTiles,
    .metatiles = gMetatiles_MirrohIntLangerinTiles,
    .metatileAttributes = gMetatileAttributes_MirrohIntLangerinTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntTavern =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohIntTavern,
    .palettes = gTilesetPalettes_MirrohIntTavern,
    .metatiles = gMetatiles_MirrohIntTavern,
    .metatileAttributes = gMetatileAttributes_MirrohIntTavern,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohIntTavernTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohIntTavernTiles,
    .palettes = gTilesetPalettes_MirrohIntTavernTiles,
    .metatiles = gMetatiles_MirrohIntTavernTiles,
    .metatileAttributes = gMetatileAttributes_MirrohIntTavernTiles,
    .callback = NULL,
};

const struct Tileset gTileset_NecropolisGrounds =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NecropolisGrounds,
    .palettes = gTilesetPalettes_NecropolisGrounds,
    .metatiles = gMetatiles_NecropolisGrounds,
    .metatileAttributes = gMetatileAttributes_NecropolisGrounds,
    .callback = NULL,
};

const struct Tileset gTileset_NecropolisGroundsTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_NecropolisGroundsTiles,
    .palettes = gTilesetPalettes_NecropolisGroundsTiles,
    .metatiles = gMetatiles_NecropolisGroundsTiles,
    .metatileAttributes = gMetatileAttributes_NecropolisGroundsTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohGate =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohGate,
    .palettes = gTilesetPalettes_MirrohGate,
    .metatiles = gMetatiles_MirrohGate,
    .metatileAttributes = gMetatileAttributes_MirrohGate,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohGateTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohGateTiles,
    .palettes = gTilesetPalettes_MirrohGateTiles,
    .metatiles = gMetatiles_MirrohGateTiles,
    .metatileAttributes = gMetatileAttributes_MirrohGateTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohGatehouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohGatehouse,
    .palettes = gTilesetPalettes_MirrohGatehouse,
    .metatiles = gMetatiles_MirrohGatehouse,
    .metatileAttributes = gMetatileAttributes_MirrohGatehouse,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohGatehouseTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohGatehouseTiles,
    .palettes = gTilesetPalettes_MirrohGatehouseTiles,
    .metatiles = gMetatiles_MirrohGatehouseTiles,
    .metatileAttributes = gMetatileAttributes_MirrohGatehouseTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohUpper =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohUpper,
    .palettes = gTilesetPalettes_MirrohUpper,
    .metatiles = gMetatiles_MirrohUpper,
    .metatileAttributes = gMetatileAttributes_MirrohUpper,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohUpperTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohUpperTiles,
    .palettes = gTilesetPalettes_MirrohUpperTiles,
    .metatiles = gMetatiles_MirrohUpperTiles,
    .metatileAttributes = gMetatileAttributes_MirrohUpperTiles,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohLower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirrohLower,
    .palettes = gTilesetPalettes_MirrohLower,
    .metatiles = gMetatiles_MirrohLower,
    .metatileAttributes = gMetatileAttributes_MirrohLower,
    .callback = NULL,
};

const struct Tileset gTileset_MirrohLowerTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_MirrohLowerTiles,
    .palettes = gTilesetPalettes_MirrohLowerTiles,
    .metatiles = gMetatiles_MirrohLowerTiles,
    .metatileAttributes = gMetatileAttributes_MirrohLowerTiles,
    .callback = NULL,
};

const struct Tileset gTileset_KimarisChamber =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_KimarisChamber,
    .palettes = gTilesetPalettes_KimarisChamber,
    .metatiles = gMetatiles_KimarisChamber,
    .metatileAttributes = gMetatileAttributes_KimarisChamber,
    .callback = InitTilesetAnim_KimarisChamber,
};

const struct Tileset gTileset_KimarisChamberTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_KimarisChamberTiles,
    .palettes = gTilesetPalettes_KimarisChamberTiles,
    .metatiles = gMetatiles_KimarisChamberTiles,
    .metatileAttributes = gMetatileAttributes_KimarisChamberTiles,
    .callback = NULL,
};

const struct Tileset gTileset_NecropolisLake =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NecropolisLake,
    .palettes = gTilesetPalettes_NecropolisLake,
    .metatiles = gMetatiles_NecropolisLake,
    .metatileAttributes = gMetatileAttributes_NecropolisLake,
    .callback = InitTilesetAnim_NecropolisLake,
};

const struct Tileset gTileset_NecropolisLakeTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_NecropolisLakeTiles,
    .palettes = gTilesetPalettes_NecropolisLakeTiles,
    .metatiles = gMetatiles_NecropolisLakeTiles,
    .metatileAttributes = gMetatileAttributes_NecropolisLakeTiles,
    .callback = NULL,
};

const struct Tileset gTileset_HollowHill =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_HollowHill,
    .palettes = gTilesetPalettes_HollowHill,
    .metatiles = gMetatiles_HollowHill,
    .metatileAttributes = gMetatileAttributes_HollowHill,
    .callback = NULL,
};

const struct Tileset gTileset_Route11 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Route11,
    .palettes = gTilesetPalettes_Route11,
    .metatiles = gMetatiles_Route11,
    .metatileAttributes = gMetatileAttributes_Route11,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarHallRuined =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TemplarHallRuined,
    .palettes = gTilesetPalettes_TemplarHallRuined,
    .metatiles = gMetatiles_TemplarHallRuined,
    .metatileAttributes = gMetatileAttributes_TemplarHallRuined,
    .callback = NULL,
};

const struct Tileset gTileset_TemplarHallRuinedTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_TemplarHallRuinedTiles,
    .palettes = gTilesetPalettes_TemplarHallRuinedTiles,
    .metatiles = gMetatiles_TemplarHallRuinedTiles,
    .metatileAttributes = gMetatileAttributes_TemplarHallRuinedTiles,
    .callback = NULL,
};

const struct Tileset gTileset_PellucaIcePath =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PellucaIcePath,
    .palettes = gTilesetPalettes_PellucaIcePath,
    .metatiles = gMetatiles_PellucaIcePath,
    .metatileAttributes = gMetatileAttributes_PellucaIcePath,
    .callback = NULL,
};

const struct Tileset gTileset_PellucaIcePathTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_PellucaIcePathTiles,
    .palettes = gTilesetPalettes_PellucaIcePathTiles,
    .metatiles = gMetatiles_PellucaIcePathTiles,
    .metatileAttributes = gMetatileAttributes_PellucaIcePathTiles,
    .callback = InitTilesetAnim_PellucaIcePath,
};

const struct Tileset gTileset_PellucaHouses =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PellucaHouses,
    .palettes = gTilesetPalettes_PellucaHouses,
    .metatiles = gMetatiles_PellucaHouses,
    .metatileAttributes = gMetatileAttributes_PellucaHouses,
    .callback = NULL,
};

const struct Tileset gTileset_PellucaHousesTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_PellucaHousesTiles,
    .palettes = gTilesetPalettes_PellucaHousesTiles,
    .metatiles = gMetatiles_PellucaHousesTiles,
    .metatileAttributes = gMetatileAttributes_PellucaHousesTiles,
    .callback = NULL,
};

const struct Tileset gTileset_UmbraManor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UmbraManor,
    .palettes = gTilesetPalettes_UmbraManor,
    .metatiles = gMetatiles_UmbraManor,
    .metatileAttributes = gMetatileAttributes_UmbraManor,
    .callback = NULL,
};

const struct Tileset gTileset_UmbraManorTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_UmbraManorTiles,
    .palettes = gTilesetPalettes_UmbraManorTiles,
    .metatiles = gMetatiles_UmbraManorTiles,
    .metatileAttributes = gMetatileAttributes_UmbraManorTiles,
    .callback = NULL,
};

const struct Tileset gTileset_AcademyLounge =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_AcademyLounge,
    .palettes = gTilesetPalettes_AcademyLounge,
    .metatiles = gMetatiles_AcademyLounge,
    .metatileAttributes = gMetatileAttributes_AcademyLounge,
    .callback = NULL,
};

const struct Tileset gTileset_AcademyLoungeTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_AcademyLoungeTiles,
    .palettes = gTilesetPalettes_AcademyLoungeTiles,
    .metatiles = gMetatiles_AcademyLoungeTiles,
    .metatileAttributes = gMetatileAttributes_AcademyLoungeTiles,
    .callback = NULL,
};

const struct Tileset gTileset_AcademyClassroom =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_AcademyClassroom,
    .palettes = gTilesetPalettes_AcademyClassroom,
    .metatiles = gMetatiles_AcademyClassroom,
    .metatileAttributes = gMetatileAttributes_AcademyClassroom,
    .callback = NULL,
};

const struct Tileset gTileset_AcademyClassroomTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_AcademyClassroomTiles,
    .palettes = gTilesetPalettes_AcademyClassroomTiles,
    .metatiles = gMetatiles_AcademyClassroomTiles,
    .metatileAttributes = gMetatileAttributes_AcademyClassroomTiles,
    .callback = NULL,
};

const struct Tileset gTileset_AcademyLibrary =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_AcademyLibrary,
    .palettes = gTilesetPalettes_AcademyLibrary,
    .metatiles = gMetatiles_AcademyLibrary,
    .metatileAttributes = gMetatileAttributes_AcademyLibrary,
    .callback = NULL,
};

const struct Tileset gTileset_AcademyLibraryTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_AcademyLibraryTiles,
    .palettes = gTilesetPalettes_AcademyLibraryTiles,
    .metatiles = gMetatiles_AcademyLibraryTiles,
    .metatileAttributes = gMetatileAttributes_AcademyLibraryTiles,
    .callback = NULL,
};

const struct Tileset gTileset_AcademyOffice =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_AcademyOffice,
    .palettes = gTilesetPalettes_AcademyOffice,
    .metatiles = gMetatiles_AcademyOffice,
    .metatileAttributes = gMetatileAttributes_AcademyOffice,
    .callback = NULL,
};

const struct Tileset gTileset_AcademyOfficeTiles =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_AcademyOfficeTiles,
    .palettes = gTilesetPalettes_AcademyOfficeTiles,
    .metatiles = gMetatiles_AcademyOfficeTiles,
    .metatileAttributes = gMetatileAttributes_AcademyOfficeTiles,
    .callback = NULL,
};

const struct Tileset gTileset_AcademyInterior =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_AcademyInterior,
    .palettes = gTilesetPalettes_AcademyInterior,
    .metatiles = gMetatiles_AcademyInterior,
    .metatileAttributes = gMetatileAttributes_AcademyInterior,
    .callback = NULL,
};

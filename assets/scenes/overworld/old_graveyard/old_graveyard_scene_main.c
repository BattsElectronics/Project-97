#include "old_graveyard_scene.h"

/**
 * Header Child Day (Default)
*/
SceneCmd old_graveyard_scene_header00[] = {
    SCENE_CMD_COL_HEADER(&old_graveyard_scene_collisionHeader),
    SCENE_CMD_ROOM_LIST(1, old_graveyard_scene_roomList),
    SCENE_CMD_SOUND_SETTINGS(0x00, 0x02, NA_BGM_GENERAL_SFX),
    SCENE_CMD_MISC_SETTINGS(0x00, 0x00),
    SCENE_CMD_SPECIAL_FILES(0x00, OBJECT_GAMEPLAY_FIELD_KEEP),
    SCENE_CMD_SKYBOX_SETTINGS(0x01, 0x00, LIGHT_MODE_TIME),
    SCENE_CMD_ENV_LIGHT_SETTINGS(8, old_graveyard_scene_header00_lightSettings),
    SCENE_CMD_SPAWN_LIST(old_graveyard_scene_header00_entranceList),
    SCENE_CMD_PLAYER_ENTRY_LIST(1, old_graveyard_scene_header00_playerEntryList),
    SCENE_CMD_EXIT_LIST(old_graveyard_scene_header00_exitList),
#if ENABLE_ANIMATED_MATERIALS
    SCENE_CMD_ANIMATED_MATERIAL_LIST(old_graveyard_scene_header00_AnimMat, MATERIAL_CAM_PARAMS(ANIM_MAT_CAMERA_TYPE_NONE, false)),
#endif
    SCENE_CMD_END(),
};

RomFile old_graveyard_scene_roomList[] = {
    { (uintptr_t)_old_graveyard_room_0SegmentRomStart, (uintptr_t)_old_graveyard_room_0SegmentRomEnd },
};

ActorEntry old_graveyard_scene_header00_playerEntryList[] = {
    // Link / Spawn point
    {
        /* Actor ID   */ ACTOR_PLAYER,
        /* Position   */ { -898, 0, 1 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(90.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0x0F00
    },
};

Spawn old_graveyard_scene_header00_entranceList[] = {
    // { Spawn Actor List Index, Room Index }
    { 0, 0 },
};

s16 old_graveyard_scene_header00_exitList[2] = {
    0x0056,
    0x0000,
};

EnvLightSettings old_graveyard_scene_header00_lightSettings[8] = {
    // Default Settings (Dawn)
    {
        {    70,    45,    57 },   // Ambient Color
        {   -55,   -74,   -86 },   // Diffuse0 Direction
        {     0,     0,     0 },   // Diffuse0 Color
        {    38,    38,   114 },   // Diffuse1 Direction
        {     0,     0,     0 },   // Diffuse1 Color
        {    30,    10,    10 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 992), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Default Settings (Day)
    {
        {   105,    90,    90 },   // Ambient Color
        {    -7,    -7,  -126 },   // Diffuse0 Direction
        {     0,     0,     0 },   // Diffuse0 Color
        {    55,    55,    99 },   // Diffuse1 Direction
        {     0,     0,     0 },   // Diffuse1 Color
        {   100,   100,   120 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 996), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Default Settings (Dusk)
    {
        {   120,    90,     0 },   // Ambient Color
        {    -5,  -117,    48 },   // Diffuse0 Direction
        {     0,     0,     0 },   // Diffuse0 Color
        {    51,    51,   103 },   // Diffuse1 Direction
        {     0,     0,     0 },   // Diffuse1 Color
        {    20,     0,     0 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 993), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Default Settings (Night)
    {
        {    40,    40,    70 },   // Ambient Color
        {    56,    56,    98 },   // Diffuse0 Direction
        {     0,     0,     0 },   // Diffuse0 Color
        {    51,    51,   103 },   // Diffuse1 Direction
        {     0,     0,     0 },   // Diffuse1 Color
        {     0,     0,    30 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 992), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Light Settings No. 1 (Dawn)
    {
        {    75,    45,    57 },   // Ambient Color
        {   -55,   -74,   -86 },   // Diffuse0 Direction
        {     0,     0,     0 },   // Diffuse0 Color
        {    38,    38,   114 },   // Diffuse1 Direction
        {     0,     0,     0 },   // Diffuse1 Color
        {    70,    60,    50 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(1, 960), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Light Settings No. 1 (Day)
    {
        {   100,   110,   130 },   // Ambient Color
        {    73,    73,    73 },   // Diffuse0 Direction
        {     0,     0,     0 },   // Diffuse0 Color
        {    62,    78,    78 },   // Diffuse1 Direction
        {     0,     0,     0 },   // Diffuse1 Color
        {   150,   180,   190 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(1, 968), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Light Settings No. 1 (Dusk)
    {
        {    50,    50,    50 },   // Ambient Color
        {    92,    73,    46 },   // Diffuse0 Direction
        {     0,     0,     0 },   // Diffuse0 Color
        {    51,    51,   103 },   // Diffuse1 Direction
        {     0,     0,     0 },   // Diffuse1 Color
        {    60,    50,    40 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(1, 975), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Light Settings No. 1 (Night)
    {
        {    40,    40,    70 },   // Ambient Color
        {    56,    56,    98 },   // Diffuse0 Direction
        {     0,     0,     0 },   // Diffuse0 Color
        {    51,    51,   103 },   // Diffuse1 Direction
        {     0,     0,     0 },   // Diffuse1 Color
        {     0,     0,     0 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(1, 980), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
};

#if ENABLE_ANIMATED_MATERIALS
AnimatedMaterial old_graveyard_scene_header00_AnimMat[] = {
    { 0, 6, NULL, NULL },
};
#endif


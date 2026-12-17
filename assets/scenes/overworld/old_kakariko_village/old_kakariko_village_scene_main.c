#include "old_kakariko_village_scene.h"

/**
 * Header Child Day (Default)
*/
SceneCmd old_kakariko_village_scene_header00[] = {
    SCENE_CMD_COL_HEADER(&old_kakariko_village_scene_collisionHeader),
    SCENE_CMD_ROOM_LIST(1, old_kakariko_village_scene_roomList),
    SCENE_CMD_SOUND_SETTINGS(0x00, 0x02, NA_BGM_KAKARIKO_ADULT),
    SCENE_CMD_MISC_SETTINGS(0x00, 0x00),
    SCENE_CMD_SPECIAL_FILES(0x00, OBJECT_GAMEPLAY_FIELD_KEEP),
    SCENE_CMD_SKYBOX_SETTINGS(0x01, 0x00, false),
    SCENE_CMD_ENV_LIGHT_SETTINGS(8, old_kakariko_village_scene_header00_lightSettings),
    SCENE_CMD_SPAWN_LIST(old_kakariko_village_scene_header00_entranceList),
    SCENE_CMD_PLAYER_ENTRY_LIST(1, old_kakariko_village_scene_header00_playerEntryList),
    SCENE_CMD_EXIT_LIST(old_kakariko_village_scene_header00_exitList),
    SCENE_CMD_END(),
};

RomFile old_kakariko_village_scene_roomList[] = {
    { (uintptr_t)_old_kakariko_village_room_0SegmentRomStart, (uintptr_t)_old_kakariko_village_room_0SegmentRomEnd },
};

ActorEntry old_kakariko_village_scene_header00_playerEntryList[] = {
    // Link / Spawn point
    {
        /* Actor ID   */ ACTOR_PLAYER,
        /* Position   */ { -3911, 0, 270 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(90.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0x0F00
    },
};

Spawn old_kakariko_village_scene_header00_entranceList[] = {
    // { Spawn Actor List Index, Room Index }
    { 0, 0 },
};

s16 old_kakariko_village_scene_header00_exitList[4] = {
    0x0050,
    0x0042,
    0x0034,
    0x0000,
};

EnvLightSettings old_kakariko_village_scene_header00_lightSettings[8] = {
    // Custom No. 1
    {
        {    70,    45,    57 },   // Ambient Color
        {   -55,   -74,   -86 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    38,    38,   114 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {    30,    10,    10 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 992), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 2
    {
        {   105,    90,    90 },   // Ambient Color
        {    -7,    -7,  -126 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    55,    55,    99 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {   100,   100,   120 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 996), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 3
    {
        {   120,    90,     0 },   // Ambient Color
        {    -5,  -117,    48 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    51,    51,   103 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {    28,    20,     0 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 993), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 4
    {
        {    40,    40,    70 },   // Ambient Color
        {    56,    56,    98 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    51,    51,   103 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {     0,     0,    30 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 992), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 5
    {
        {    50,    25,    37 },   // Ambient Color
        {   -71,    80,    67 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {   -73,    73,   -73 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {    30,    10,    10 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 988), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 6
    {
        {    85,    70,    70 },   // Ambient Color
        {   -57,   -57,   -97 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    46,    46,   108 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {   170,   190,   180 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 988), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 7
    {
        {   100,    70,     0 },   // Ambient Color
        {   -27,   120,    31 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    29,    29,   119 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {    20,     0,     0 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 988), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 8
    {
        {    20,    20,    50 },   // Ambient Color
        {     0,     0,   127 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    42,    42,   112 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {     0,     0,    10 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 988), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
};


#include "sw97_hyrule_field_scene.h"

/**
 * Header Child Day (Default)
*/
SceneCmd sw97_hyrule_field_scene_header00[] = {
    SCENE_CMD_COL_HEADER(&sw97_hyrule_field_scene_collisionHeader),
    SCENE_CMD_ROOM_LIST(1, sw97_hyrule_field_scene_roomList),
    SCENE_CMD_SOUND_SETTINGS(2, 0x00, NA_BGM_FIELD_LOGIC),
    SCENE_CMD_MISC_SETTINGS(0x00, 0x00),
    SCENE_CMD_SPECIAL_FILES(0x00, 0x0002),
    SCENE_CMD_SKYBOX_SETTINGS(0x01, 0x00, false),
    SCENE_CMD_ENV_LIGHT_SETTINGS(13, sw97_hyrule_field_scene_header00_lightSettings),
    SCENE_CMD_SPAWN_LIST(sw97_hyrule_field_scene_header00_entranceList),
    SCENE_CMD_PLAYER_ENTRY_LIST(1, sw97_hyrule_field_scene_header00_playerEntryList),
    SCENE_CMD_EXIT_LIST(sw97_hyrule_field_scene_header00_exitList),
#if ENABLE_ANIMATED_MATERIALS
    SCENE_CMD_ANIMATED_MATERIAL_LIST(sw97_hyrule_field_scene_header00_AnimMat, MATERIAL_CAM_PARAMS(ANIM_MAT_CAMERA_TYPE_NONE, false)),
#endif
    SCENE_CMD_END(),
};

RomFile sw97_hyrule_field_scene_roomList[] = {
    { (uintptr_t)_sw97_hyrule_field_room_0SegmentRomStart, (uintptr_t)_sw97_hyrule_field_room_0SegmentRomEnd },
};

ActorEntry sw97_hyrule_field_scene_header00_playerEntryList[] = {
    // Link / Spawn point
    {
        /* Actor ID   */ ACTOR_PLAYER,
        /* Position   */ { 0, 0, 1286 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0x0F00
    },
};

Spawn sw97_hyrule_field_scene_header00_entranceList[] = {
    // { Spawn Actor List Index, Room Index }
    { 0, 0 },
};

s16 sw97_hyrule_field_scene_header00_exitList[8] = {
    0x0048,
    0x0033,
    0x003A,
    0x0036,
    0x0038,
    0x003B,
    0x004C,
    0x0000,
};

EnvLightSettings sw97_hyrule_field_scene_header00_lightSettings[13] = {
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
        {    80,    80,    80 },   // Ambient Color
        {   -73,   -73,   -73 },   // Diffuse0 Direction
        {     0,     0,     0 },   // Diffuse0 Color
        {    66,    66,    85 },   // Diffuse1 Direction
        {     0,     0,     0 },   // Diffuse1 Color
        {   100,   100,   120 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 996), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 3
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
    // Custom No. 4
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
    // Custom No. 5
    {
        {    50,    25,    37 },   // Ambient Color
        {   -62,   -79,    76 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {   114,    38,    38 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {    40,    15,    15 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 986), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 6
    {
        {    95,    80,    80 },   // Ambient Color
        {   -70,   -70,   -79 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    51,    51,   103 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {   150,   160,   170 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 986), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 7
    {
        {   100,    70,     0 },   // Ambient Color
        {  -102,    67,    33 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    44,    44,   110 },   // Diffuse1 Direction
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
    // Custom No. 9
    {
        {    60,    40,    70 },   // Ambient Color
        {    97,    36,    72 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    71,    44,   -94 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {    70,    43,    45 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 978), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 10
    {
        {    75,    90,   100 },   // Ambient Color
        {   121,    -2,   -35 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    10,  -107,   -66 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {    20,    90,   110 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 978), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 11
    {
        {    60,    40,    80 },   // Ambient Color
        {    53,    66,   -94 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    57,    52,  -100 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {    50,    30,    30 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 978), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 12
    {
        {     0,    40,    80 },   // Ambient Color
        {    27,    68,   103 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    41,    82,   -87 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {     0,    10,    20 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 978), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 13
    {
        {     0,    40,    80 },   // Ambient Color
        {    27,    68,   103 },   // Diffuse0 Direction
        {    73,    73,    73 },   // Diffuse0 Color
        {    41,    82,   -87 },   // Diffuse1 Direction
        {   183,   183,   183 },   // Diffuse1 Color
        {     0,    10,    20 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 978), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
};

#if ENABLE_ANIMATED_MATERIALS
AnimatedMaterial sw97_hyrule_field_scene_header00_AnimMat[] = {
    { 0, 6, NULL, NULL },
};
#endif


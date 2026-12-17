#include "old_lake_hylia_scene.h"

/**
 * Header Child Day (Default)
*/
SceneCmd old_lake_hylia_scene_header00[] = {
    SCENE_CMD_COL_HEADER(&old_lake_hylia_scene_collisionHeader),
    SCENE_CMD_ROOM_LIST(1, old_lake_hylia_scene_roomList),
    SCENE_CMD_SOUND_SETTINGS(0x00, 0x06, NA_BGM_KAKARIKO_ADULT),
    SCENE_CMD_MISC_SETTINGS(0x00, 0x00),
    SCENE_CMD_SPECIAL_FILES(0x00, OBJECT_GAMEPLAY_FIELD_KEEP),
    SCENE_CMD_SKYBOX_SETTINGS(0x01, 0x00, LIGHT_MODE_TIME),
    SCENE_CMD_ENV_LIGHT_SETTINGS(4, old_lake_hylia_scene_header00_lightSettings),
    SCENE_CMD_SPAWN_LIST(old_lake_hylia_scene_header00_entranceList),
    SCENE_CMD_PLAYER_ENTRY_LIST(3, old_lake_hylia_scene_header00_playerEntryList),
    SCENE_CMD_EXIT_LIST(old_lake_hylia_scene_header00_exitList),
#if ENABLE_ANIMATED_MATERIALS
    SCENE_CMD_ANIMATED_MATERIAL_LIST(old_lake_hylia_scene_header00_AnimMat, MATERIAL_CAM_PARAMS(ANIM_MAT_CAMERA_TYPE_NONE, false)),
#endif
    SCENE_CMD_END(),
};

RomFile old_lake_hylia_scene_roomList[] = {
    { (uintptr_t)_old_lake_hylia_room_0SegmentRomStart, (uintptr_t)_old_lake_hylia_room_0SegmentRomEnd },
};

ActorEntry old_lake_hylia_scene_header00_playerEntryList[] = {
    // Link / Spawn point
    {
        /* Actor ID   */ ACTOR_PLAYER,
        /* Position   */ { -6096, 53, 3348 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(80.002), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0x0F00
    },
    // Link / Spawn point
    {
        /* Actor ID   */ ACTOR_PLAYER,
        /* Position   */ { -6788, -239, 6830 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(60.002), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0x0F00
    },
    // Link / Spawn point
    {
        /* Actor ID   */ ACTOR_PLAYER,
        /* Position   */ { 1150, 100, 4226 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(324.998), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0x0F00
    },
};

Spawn old_lake_hylia_scene_header00_entranceList[] = {
    // { Spawn Actor List Index, Room Index }
    { 0, 0 },
    { 1, 0 },
    { 2, 0 },
};

s16 old_lake_hylia_scene_header00_exitList[2] = {
    0x0053,
    0x005A,
};

EnvLightSettings old_lake_hylia_scene_header00_lightSettings[4] = {
    // Default Settings (Dawn)
    {
        {    70,    45,    57 },   // Ambient Color
        {    73,   -73,    73 },   // Diffuse0 Direction
        {   180,   154,   138 },   // Diffuse0 Color
        {   -73,    73,   -73 },   // Diffuse1 Direction
        {    20,    20,    60 },   // Diffuse1 Color
        {   140,   120,   100 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(1, 980), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Default Settings (Day)
    {
        {   105,    90,    90 },   // Ambient Color
        {    73,   -73,    73 },   // Diffuse0 Direction
        {   255,   255,   240 },   // Diffuse0 Color
        {   -73,    73,   -73 },   // Diffuse1 Direction
        {    50,    50,    90 },   // Diffuse1 Color
        {   157,   157,   188 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(1, 995), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Default Settings (Dusk)
    {
        {   120,    90,     0 },   // Ambient Color
        {    73,   -73,    73 },   // Diffuse0 Direction
        {   250,   135,    50 },   // Diffuse0 Color
        {   -73,    73,   -73 },   // Diffuse1 Direction
        {    30,    30,    60 },   // Diffuse1 Color
        {   120,    70,    50 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(1, 990), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Default Settings (Night)
    {
        {    40,    70,   100 },   // Ambient Color
        {    73,   -73,    73 },   // Diffuse0 Direction
        {    20,    20,    35 },   // Diffuse0 Color
        {   -73,    73,   -73 },   // Diffuse1 Direction
        {    50,    50,   100 },   // Diffuse1 Color
        {     0,     0,    30 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(1, 990), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
};

#if ENABLE_ANIMATED_MATERIALS
AnimatedMaterial old_lake_hylia_scene_header00_AnimMat[] = {
    { 0, 6, NULL, NULL },
};
#endif


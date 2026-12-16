#include "hyrulefieldac_scene.h"

/**
 * Header Child Day (Default)
*/
SceneCmd hyrulefieldac_scene_header00[] = {
    SCENE_CMD_COL_HEADER(&hyrulefieldac_scene_collisionHeader),
    SCENE_CMD_ROOM_LIST(1, hyrulefieldac_scene_roomList),
    SCENE_CMD_SOUND_SETTINGS(0x00, 0x00, NA_BGM_FIELD_LOGIC),
    SCENE_CMD_MISC_SETTINGS(0x00, 0x00),
    SCENE_CMD_SPECIAL_FILES(0x00, OBJECT_GAMEPLAY_DANGEON_KEEP),
    SCENE_CMD_SKYBOX_SETTINGS(0x01, 0x00, false),
    SCENE_CMD_ENV_LIGHT_SETTINGS(4, hyrulefieldac_scene_header00_lightSettings),
    SCENE_CMD_SPAWN_LIST(hyrulefieldac_scene_header00_entranceList),
    SCENE_CMD_PLAYER_ENTRY_LIST(1, hyrulefieldac_scene_header00_playerEntryList),
#if ENABLE_ANIMATED_MATERIALS
    SCENE_CMD_ANIMATED_MATERIAL_LIST(hyrulefieldac_scene_header00_AnimMat, MATERIAL_CAM_PARAMS(ANIM_MAT_CAMERA_TYPE_NONE, false)),
#endif
    SCENE_CMD_END(),
};

RomFile hyrulefieldac_scene_roomList[] = {
    { (uintptr_t)_hyrulefieldac_room_0SegmentRomStart, (uintptr_t)_hyrulefieldac_room_0SegmentRomEnd },
};

ActorEntry hyrulefieldac_scene_header00_playerEntryList[] = {
    // Link / Spawn point
    {
        /* Actor ID   */ ACTOR_PLAYER,
        /* Position   */ { -1558, 1820, -2835 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(45.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0x0F00
    },
};

Spawn hyrulefieldac_scene_header00_entranceList[] = {
    // { Spawn Actor List Index, Room Index }
    { 0, 0 },
};

EnvLightSettings hyrulefieldac_scene_header00_lightSettings[4] = {
    // Custom No. 1
    {
        {    70,    45,    57 },   // Ambient Color
        {   -55,   -74,   -86 },   // Diffuse0 Direction
        {    80,    80,    80 },   // Diffuse0 Color
        {    38,    38,   114 },   // Diffuse1 Direction
        {   176,   176,   176 },   // Diffuse1 Color
        {    30,    10,    10 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 992), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 2
    {
        {   105,    90,    90 },   // Ambient Color
        {    -7,    -7,  -126 },   // Diffuse0 Direction
        {    80,    80,    80 },   // Diffuse0 Color
        {    55,    55,    99 },   // Diffuse1 Direction
        {   176,   176,   176 },   // Diffuse1 Color
        {   100,   100,   120 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 996), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 3
    {
        {   120,    90,     0 },   // Ambient Color
        {    -5,  -117,    48 },   // Diffuse0 Direction
        {    80,    80,    80 },   // Diffuse0 Color
        {    51,    51,   103 },   // Diffuse1 Direction
        {   176,   176,   176 },   // Diffuse1 Color
        {    28,    20,     0 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 993), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
    // Custom No. 4
    {
        {    40,    40,    70 },   // Ambient Color
        {    56,    56,    98 },   // Diffuse0 Direction
        {    80,    80,    80 },   // Diffuse0 Color
        {    51,    51,   103 },   // Diffuse1 Direction
        {   176,   176,   176 },   // Diffuse1 Color
        {     0,     0,    30 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(0, 992), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
};

#if ENABLE_ANIMATED_MATERIALS
AnimatedMaterial hyrulefieldac_scene_header00_AnimMat[] = {
    { 0, 6, NULL, NULL },
};
#endif


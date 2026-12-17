#include "fstdan_scene.h"

/**
 * Header Child Day (Default)
*/
SceneCmd fstdan_scene_header00[] = {
    SCENE_CMD_COL_HEADER(&fstdan_scene_collisionHeader),
    SCENE_CMD_ROOM_LIST(10, fstdan_scene_roomList),
    SCENE_CMD_SOUND_SETTINGS(0x00, 0xFF, NA_BGM_INTRO_GANON),
    SCENE_CMD_MISC_SETTINGS(0x00, 0x00),
    SCENE_CMD_SPECIAL_FILES(0x00, OBJECT_GAMEPLAY_DANGEON_KEEP),
    SCENE_CMD_SKYBOX_SETTINGS(0x03, 0x01, LIGHT_MODE_SETTINGS),
    SCENE_CMD_ENV_LIGHT_SETTINGS(1, fstdan_scene_header00_lightSettings),
    SCENE_CMD_TRANSITION_ACTOR_LIST(12, fstdan_scene_header00_transitionActors),
    SCENE_CMD_SPAWN_LIST(fstdan_scene_header00_entranceList),
    SCENE_CMD_PLAYER_ENTRY_LIST(1, fstdan_scene_header00_playerEntryList),
    SCENE_CMD_END(),
};

RomFile fstdan_scene_roomList[] = {
    { (uintptr_t)_fstdan_room_0SegmentRomStart, (uintptr_t)_fstdan_room_0SegmentRomEnd },
    { (uintptr_t)_fstdan_room_1SegmentRomStart, (uintptr_t)_fstdan_room_1SegmentRomEnd },
    { (uintptr_t)_fstdan_room_2SegmentRomStart, (uintptr_t)_fstdan_room_2SegmentRomEnd },
    { (uintptr_t)_fstdan_room_3SegmentRomStart, (uintptr_t)_fstdan_room_3SegmentRomEnd },
    { (uintptr_t)_fstdan_room_4SegmentRomStart, (uintptr_t)_fstdan_room_4SegmentRomEnd },
    { (uintptr_t)_fstdan_room_5SegmentRomStart, (uintptr_t)_fstdan_room_5SegmentRomEnd },
    { (uintptr_t)_fstdan_room_6SegmentRomStart, (uintptr_t)_fstdan_room_6SegmentRomEnd },
    { (uintptr_t)_fstdan_room_7SegmentRomStart, (uintptr_t)_fstdan_room_7SegmentRomEnd },
    { (uintptr_t)_fstdan_room_8SegmentRomStart, (uintptr_t)_fstdan_room_8SegmentRomEnd },
    { (uintptr_t)_fstdan_room_9SegmentRomStart, (uintptr_t)_fstdan_room_9SegmentRomEnd },
};

ActorEntry fstdan_scene_header00_playerEntryList[] = {
    // Link / Spawn point
    {
        /* Actor ID   */ ACTOR_PLAYER,
        /* Position   */ { -750, -120, 0 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(90.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0x0F00
    },
};

Spawn fstdan_scene_header00_entranceList[] = {
    // { Spawn Actor List Index, Room Index }
    { 0, 8 },
};

TransitionActorEntry fstdan_scene_header00_transitionActors[] = {
    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 0, 0x00, 2, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { 506, 180, 0 },
        /* Rotation Y                     */ DEG_TO_BINANG(270.000),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 3, 0x00, 0, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { -333, 600, 0 },
        /* Rotation Y                     */ DEG_TO_BINANG(270.000),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 3, 0x00, 9, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { 56, 600, 400 },
        /* Rotation Y                     */ DEG_TO_BINANG(0.000),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 4, 0x00, 1, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { 506, -80, 0 },
        /* Rotation Y                     */ DEG_TO_BINANG(270.000),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 4, 0x00, 2, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { 0, 140, -399 },
        /* Rotation Y                     */ DEG_TO_BINANG(0.000),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 5, 0x00, 2, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { 0, 220, 400 },
        /* Rotation Y                     */ DEG_TO_BINANG(179.995),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 5, 0x00, 2, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { -399, 140, 0 },
        /* Rotation Y                     */ DEG_TO_BINANG(90.000),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 6, 0x00, 8, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { -470, -120, 283 },
        /* Rotation Y                     */ DEG_TO_BINANG(210.004),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 6, 0x00, 1, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { 0, -120, 400 },
        /* Rotation Y                     */ DEG_TO_BINANG(179.995),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 7, 0x00, 8, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { -470, -120, -282 },
        /* Rotation Y                     */ DEG_TO_BINANG(330.002),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 7, 0x00, 1, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { 0, -120, -399 },
        /* Rotation Y                     */ DEG_TO_BINANG(0.000),
        /* Parameters                     */ 0x0
    },

    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 9, 0x00, 3, 0x00 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { 116, 600, 400 },
        /* Rotation Y                     */ DEG_TO_BINANG(179.995),
        /* Parameters                     */ 0x0
    },
};

EnvLightSettings fstdan_scene_header00_lightSettings[1] = {
    // Indoor No. 1
    {
        {   108,   108,   108 },   // Ambient Color
        {    73,   -73,    73 },   // Diffuse0 Direction
        {   219,   204,   194 },   // Diffuse0 Color
        {   -73,    73,   -73 },   // Diffuse1 Direction
        {    79,    79,   133 },   // Diffuse1 Color
        {   141,   131,   126 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(1, 993), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
};


#include "npctest_scene.h"

/**
 * Header Child Day (Default)
*/
SceneCmd npctest_scene_header00[] = {
    SCENE_CMD_COL_HEADER(&npctest_scene_collisionHeader),
    SCENE_CMD_ROOM_LIST(1, npctest_scene_roomList),
    SCENE_CMD_SOUND_SETTINGS(5, NATURE_ID_NONE, NA_BGM_LINK_HOUSE),
    SCENE_CMD_MISC_SETTINGS(0x00, 0x13),
    SCENE_CMD_SPECIAL_FILES(NAVI_QUEST_HINTS_OVERWORLD, OBJECT_GAMEPLAY_FIELD_KEEP),
    SCENE_CMD_SKYBOX_SETTINGS(0x01, 0x00, LIGHT_MODE_SETTINGS),
    SCENE_CMD_ENV_LIGHT_SETTINGS(1, npctest_scene_header00_lightSettings),
    SCENE_CMD_TRANSITION_ACTOR_LIST(1, npctest_scene_header00_transitionActors),
    SCENE_CMD_SPAWN_LIST(npctest_scene_header00_entranceList),
    SCENE_CMD_PLAYER_ENTRY_LIST(1, npctest_scene_header00_playerEntryList),
    SCENE_CMD_EXIT_LIST(npctest_scene_header00_exitList),
#if ENABLE_ANIMATED_MATERIALS
    SCENE_CMD_ANIMATED_MATERIAL_LIST(npctest_scene_header00_AnimMat, MATERIAL_CAM_PARAMS(ANIM_MAT_CAMERA_TYPE_NONE, false)),
#endif
    SCENE_CMD_END(),
};

RomFile npctest_scene_roomList[] = {
    { (uintptr_t)_npctest_room_0SegmentRomStart, (uintptr_t)_npctest_room_0SegmentRomEnd },
};

ActorEntry npctest_scene_header00_playerEntryList[] = {
    // Link / Spawn point
    {
        /* Actor ID   */ ACTOR_PLAYER,
        /* Position   */ { 147, 0, 234 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(270.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ (0x0E00 | ((0xFF & 0x00FF)))
    },
};

Spawn npctest_scene_header00_entranceList[] = {
    // { Spawn Actor List Index, Room Index }
    { 0, 0 },
};

TransitionActorEntry npctest_scene_header00_transitionActors[] = {
    // Wooden Door
    {
        /* Room & Cam Index (Front, Back) */ { 0, 0x00, 0, -1 },
        /* Actor ID                       */ ACTOR_EN_DOOR,
        /* Position                       */ { 190, 0, 230 },
        /* Rotation Y                     */ DEG_TO_BINANG(90.000),
        /* Parameters                     */ 0x0180
    },
};

s16 npctest_scene_header00_exitList[2] = {
    ENTR_LON_LON_RANCH_5,
    ENTR_DEKU_TREE_0,
};

EnvLightSettings npctest_scene_header00_lightSettings[1] = {
    // Indoor No. 1
    {
        {   143,   110,   130 },   // Ambient Color
        {    73,   -73,    73 },   // Diffuse0 Direction
        {   219,   204,   194 },   // Diffuse0 Color
        {   -73,    73,   -73 },   // Diffuse1 Direction
        {    79,    79,   133 },   // Diffuse1 Color
        {   196,   182,   175 },   // Fog Color
        BLEND_RATE_AND_FOG_NEAR(1, 993), // Blend Rate & Fog Near
        12800,                     // Fog Far
    },
};

#if ENABLE_ANIMATED_MATERIALS
AnimatedMaterial npctest_scene_header00_AnimMat[] = {
    { 0, 6, NULL, NULL },
};
#endif


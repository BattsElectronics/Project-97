#ifndef OLD_GRAVEYARD_SCENE_H
#define OLD_GRAVEYARD_SCENE_H

#include "ultra64.h"
#include "romfile.h"
#include "array_count.h"
#include "sequence.h"
#include "actor_profile.h"
#include "bgcheck.h"
#include "camera.h"
#include "cutscene.h"
#include "cutscene_commands.h"
#include "environment.h"
#include "z_math.h"
#include "object.h"
#include "ocarina.h"
#include "path.h"
#include "player.h"
#include "room.h"
#include "scene.h"
#include "event_manager.h"
#include "animated_materials.h"
#include "save.h"

// For older decomp versions
#ifndef SCENE_CMD_PLAYER_ENTRY_LIST
#define SCENE_CMD_PLAYER_ENTRY_LIST(length, playerEntryList) \
    { SCENE_CMD_ID_SPAWN_LIST, length, CMD_PTR(playerEntryList) }
#undef SCENE_CMD_SPAWN_LIST
#define SCENE_CMD_SPAWN_LIST(spawnList) \
    { SCENE_CMD_ID_ENTRANCE_LIST, 0, CMD_PTR(spawnList) }
#endif

#ifndef BLEND_RATE_AND_FOG_NEAR
#define BLEND_RATE_AND_FOG_NEAR(blendRate, fogNear) (s16)((((blendRate) / 4) << 10) | (fogNear))
#endif

// Animated Materials requires the segment number to be offset by 7
#ifndef MATERIAL_SEGMENT_NUM
#define MATERIAL_SEGMENT_NUM(n) ((n) - 7)
#endif

// The last entry also requires to be a negative number
#ifndef LAST_MATERIAL_SEGMENT_NUM
#define LAST_MATERIAL_SEGMENT_NUM(n) -MATERIAL_SEGMENT_NUM(n)
#endif

extern SceneCmd old_graveyard_scene_header00[];
extern RomFile old_graveyard_scene_roomList[];
extern u8 _old_graveyard_room_0SegmentRomStart[];
extern u8 _old_graveyard_room_0SegmentRomEnd[];
extern ActorEntry old_graveyard_scene_header00_playerEntryList[];
extern Spawn old_graveyard_scene_header00_entranceList[];
extern s16 old_graveyard_scene_header00_exitList[2];
extern EnvLightSettings old_graveyard_scene_header00_lightSettings[8];
#if ENABLE_ANIMATED_MATERIALS
extern AnimatedMaterial old_graveyard_scene_header00_AnimMat[];
#endif
extern SurfaceType old_graveyard_scene_polygonTypes[4];
extern Vec3s old_graveyard_scene_vertices[959];
extern CollisionPoly old_graveyard_scene_polygons[1472];
extern CollisionHeader old_graveyard_scene_collisionHeader;
extern SceneCmd old_graveyard_room_0_header00[];
extern Gfx old_graveyard_room_0_shapeHeader_entry_0_opaque[];
extern u64 old_graveyard_room_0_dl_old_graveyard_room_00Tex_0014C0_rgba16_png_rgba16[];
extern u64 old_graveyard_room_0_dl_old_graveyard_room_00Tex_001CC0_rgba16_png_rgba16[];
extern u64 old_graveyard_room_0_dl_old_graveyard_room_00Tex_003908_rgba16_png_rgba16[];
extern u64 old_graveyard_room_0_dl_old_graveyard_sceneTex_0073F0_rgba16_png_rgba16[];
extern u64 old_graveyard_room_0_dl_old_graveyard_room_00Tex_00D058_rgba16_png_rgba16[];
extern Vtx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque_vtx_0[37];
extern Gfx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque_tri_0[];
extern Vtx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque_vtx_1[215];
extern Gfx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque_tri_1[];
extern Vtx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque_vtx_2[230];
extern Gfx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque_tri_2[];
extern Vtx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque_vtx_3[2833];
extern Gfx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque_tri_3[];
extern Vtx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque_vtx_4[26];
extern Gfx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque_tri_4[];
extern Gfx mat_old_graveyard_room_0_dl__0014C0_layerOpaque[];
extern Gfx mat_old_graveyard_room_0_dl__001CC0_layerOpaque[];
extern Gfx mat_old_graveyard_room_0_dl__003908_layerOpaque[];
extern Gfx mat_old_graveyard_room_0_dl__0073F0_layerOpaque[];
extern Gfx mat_old_graveyard_room_0_dl__00D058_layerOpaque[];
extern Gfx old_graveyard_room_0_dl_old_graveyard_room_00DL_00D858_mesh_mesh_layer_Opaque[];
extern RoomShapeNormal old_graveyard_room_0_shapeHeader;
extern RoomShapeDListsEntry old_graveyard_room_0_shapeDListsEntry[1];

#endif

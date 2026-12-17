#include "npctest_scene.h"

Gfx npctest_room_0_shapeHeader_entry_0_opaque[] = {
	gsSPDisplayList(npctest_room_0_dl_Plane_mesh_layer_Opaque),
	gsSPEndDisplayList(),
};

Vtx npctest_room_0_dl_Plane_mesh_layer_Opaque_vtx_cull[8] = {
	{{ {-605, 0, 605}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-605, 0, 605}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-605, 0, -605}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {-605, 0, -605}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {605, 0, 605}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {605, 0, 605}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {605, 0, -605}, 0, {0, 0}, {0, 0, 0, 0} }},
	{{ {605, 0, -605}, 0, {0, 0}, {0, 0, 0, 0} }},
};

Vtx npctest_room_0_dl_Plane_mesh_layer_Opaque_vtx_0[4] = {
	{{ {-605, 0, 605}, 0, {-16, 1008}, {0, 127, 0, 255} }},
	{{ {605, 0, 605}, 0, {1008, 1008}, {0, 127, 0, 255} }},
	{{ {605, 0, -605}, 0, {1008, -16}, {0, 127, 0, 255} }},
	{{ {-605, 0, -605}, 0, {-16, -16}, {0, 127, 0, 255} }},
};

Gfx npctest_room_0_dl_Plane_mesh_layer_Opaque_tri_0[] = {
	gsSPVertex(npctest_room_0_dl_Plane_mesh_layer_Opaque_vtx_0 + 0, 4, 0),
	gsSP2Triangles(0, 1, 2, 0, 0, 2, 3, 0),
	gsSPEndDisplayList(),
};

Gfx mat_npctest_room_0_dl_f3dlite_material_001_layerOpaque[] = {
	gsSPLoadGeometryMode(G_CULL_BACK | G_LIGHTING | G_SHADE | G_FOG | G_SHADING_SMOOTH | G_ZBUFFER),
	gsDPPipeSync(),
	gsDPSetCombineLERP(0, 0, 0, SHADE, 0, 0, 0, 1, COMBINED, 0, PRIMITIVE, 0, 0, 0, 0, COMBINED),
	gsSPSetOtherMode(G_SETOTHERMODE_H, 4, 20, G_PM_NPRIMITIVE | G_TC_FILT | G_CK_NONE | G_TP_PERSP | G_AD_NOISE | G_CD_MAGICSQ | G_TT_NONE | G_TD_CLAMP | G_CYC_2CYCLE | G_TL_TILE | G_TF_BILERP),
	gsSPSetOtherMode(G_SETOTHERMODE_L, 0, 32, G_RM_FOG_SHADE_A | G_ZS_PIXEL | G_RM_AA_ZB_OPA_SURF2 | G_AC_NONE),
	gsSPTexture(65535, 65535, 0, 0, 1),
	gsDPSetPrimColor(0, 0, 132, 132, 132, 255),
	gsSPEndDisplayList(),
};

Gfx npctest_room_0_dl_Plane_mesh_layer_Opaque[] = {
	gsSPClearGeometryMode(G_LIGHTING),
	gsSPVertex(npctest_room_0_dl_Plane_mesh_layer_Opaque_vtx_cull + 0, 8, 0),
	gsSPSetGeometryMode(G_LIGHTING),
	gsSPCullDisplayList(0, 7),
	gsSPDisplayList(mat_npctest_room_0_dl_f3dlite_material_001_layerOpaque),
	gsSPDisplayList(npctest_room_0_dl_Plane_mesh_layer_Opaque_tri_0),
	gsSPEndDisplayList(),
};


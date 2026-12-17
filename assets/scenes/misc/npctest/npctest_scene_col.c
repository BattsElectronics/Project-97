#include "npctest_scene.h"

SurfaceType npctest_scene_polygonTypes[1] = {
    { SURFACETYPE0(0, 0, 0x00, 0, 0x00, 0x00, 0, 0), SURFACETYPE1(0x00, 0x00, 0, 0, 0, 0, 0, 0) },
};

Vec3s npctest_scene_vertices[4] = {
    {   -605,      0,    605 },
    {    605,      0,    605 },
    {    605,      0,   -605 },
    {   -605,      0,   -605 },
};

CollisionPoly npctest_scene_polygons[2] = {
    { 0, COLPOLY_VTX(0, COLPOLY_IGNORE_NONE), COLPOLY_VTX(1, COLPOLY_IGNORE_NONE), COLPOLY_VTX_INDEX(2), { COLPOLY_SNORMAL(0.0), COLPOLY_SNORMAL(1.0), COLPOLY_SNORMAL(7.549790126404332e-08) }, 0 },
    { 0, COLPOLY_VTX(0, COLPOLY_IGNORE_NONE), COLPOLY_VTX(2, COLPOLY_IGNORE_NONE), COLPOLY_VTX_INDEX(3), { COLPOLY_SNORMAL(0.0), COLPOLY_SNORMAL(1.0), COLPOLY_SNORMAL(7.549790126404332e-08) }, 0 },
};

CollisionHeader npctest_scene_collisionHeader = {
    { -605, 0, -605 },
    { 605, 0, 605 },
    ARRAY_COUNT(npctest_scene_vertices), npctest_scene_vertices,
    ARRAY_COUNT(npctest_scene_polygons), npctest_scene_polygons,
    npctest_scene_polygonTypes,
    NULL,
    0, NULL
};


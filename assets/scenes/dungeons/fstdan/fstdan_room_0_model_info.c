#include "fstdan_scene.h"

RoomShapeNormal fstdan_room_0_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(fstdan_room_0_shapeDListsEntry),
    fstdan_room_0_shapeDListsEntry,
    fstdan_room_0_shapeDListsEntry + ARRAY_COUNT(fstdan_room_0_shapeDListsEntry)
};

RoomShapeDListsEntry fstdan_room_0_shapeDListsEntry[1] = {
    { fstdan_room_0_shapeHeader_entry_0_opaque, NULL }
};


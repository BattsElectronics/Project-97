#include "fstdan_scene.h"

RoomShapeNormal fstdan_room_6_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(fstdan_room_6_shapeDListsEntry),
    fstdan_room_6_shapeDListsEntry,
    fstdan_room_6_shapeDListsEntry + ARRAY_COUNT(fstdan_room_6_shapeDListsEntry)
};

RoomShapeDListsEntry fstdan_room_6_shapeDListsEntry[1] = {
    { fstdan_room_6_shapeHeader_entry_0_opaque, fstdan_room_6_shapeHeader_entry_0_transparent }
};


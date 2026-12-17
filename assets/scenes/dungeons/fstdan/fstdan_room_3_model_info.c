#include "fstdan_scene.h"

RoomShapeNormal fstdan_room_3_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(fstdan_room_3_shapeDListsEntry),
    fstdan_room_3_shapeDListsEntry,
    fstdan_room_3_shapeDListsEntry + ARRAY_COUNT(fstdan_room_3_shapeDListsEntry)
};

RoomShapeDListsEntry fstdan_room_3_shapeDListsEntry[1] = {
    { fstdan_room_3_shapeHeader_entry_0_opaque, fstdan_room_3_shapeHeader_entry_0_transparent }
};


#include "fstdan_scene.h"

RoomShapeNormal fstdan_room_5_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(fstdan_room_5_shapeDListsEntry),
    fstdan_room_5_shapeDListsEntry,
    fstdan_room_5_shapeDListsEntry + ARRAY_COUNT(fstdan_room_5_shapeDListsEntry)
};

RoomShapeDListsEntry fstdan_room_5_shapeDListsEntry[1] = {
    { fstdan_room_5_shapeHeader_entry_0_opaque, fstdan_room_5_shapeHeader_entry_0_transparent }
};


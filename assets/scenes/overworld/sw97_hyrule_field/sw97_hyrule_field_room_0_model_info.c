#include "sw97_hyrule_field_scene.h"

RoomShapeNormal sw97_hyrule_field_room_0_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(sw97_hyrule_field_room_0_shapeDListsEntry),
    sw97_hyrule_field_room_0_shapeDListsEntry,
    sw97_hyrule_field_room_0_shapeDListsEntry + ARRAY_COUNT(sw97_hyrule_field_room_0_shapeDListsEntry)
};

RoomShapeDListsEntry sw97_hyrule_field_room_0_shapeDListsEntry[1] = {
    { sw97_hyrule_field_room_0_shapeHeader_entry_0_opaque, sw97_hyrule_field_room_0_shapeHeader_entry_0_transparent }
};


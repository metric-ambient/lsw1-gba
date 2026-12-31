#include "functions.h"
#include "globals.h"

struct Vec2 {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[8];
    int unk08;
    unsigned char unk0C[0x18];
    struct Vec2 unk24;
    unsigned char unk2C[0x33];
    unsigned char unk5F;
};

extern const struct Vec2 gUnknown_08047D9C[];

void sub_08038984(struct Obj *obj)
{
    struct Vec2 v;

    /* v.y is never set, so unk24.y receives an indeterminate value. */
    v.x = sub_08012EC8(gUnknown_08047D9C[obj->unk5F].x, obj->unk08);
    obj->unk24.x = v.x;
    obj->unk24.y = v.y;
}

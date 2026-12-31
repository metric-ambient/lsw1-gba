#include "functions.h"

struct P { int x; int y; };

struct Obj {
    unsigned char unk00[0x2c];
    struct P vel;
};

extern const struct P gUnknown_08047E0C[];

void sub_08000E54(struct Obj *obj, int idx, int scale)
{
    obj->vel.x = sub_08012EC8(gUnknown_08047E0C[idx].x, scale);
    obj->vel.y = sub_08012EC8(gUnknown_08047E0C[idx].y, scale);
}

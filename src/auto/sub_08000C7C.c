#include "functions.h"

struct Obj00C7C {
    unsigned char pad0[0x96];
    unsigned char unk96;
    unsigned char unk97;
    void *anim;
    unsigned char *cur;
    unsigned char *start;
};

void sub_08000C7C(struct Obj00C7C *o, void *anim, unsigned char *data, int idx)
{
    o->start = data;
    o->cur = data + idx * 2;
    while (*o->cur > 0xEC && o->cur > o->start)
        o->cur -= 2;
    if (o->anim != anim) {
        o->anim = anim;
        o->unk96 |= 0xFF;
        o->unk97 |= 0xFF;
    }
    sub_080021E8(o);
    sub_080023D8(o);
}

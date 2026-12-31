#include "functions.h"

struct Info {
    unsigned char unk00[0x15];
    unsigned char lastFrame;
    unsigned char unk16[6];
    unsigned char loop;
    unsigned char unk1D[3];
};

struct Obj {
    unsigned char unk00[0x94];
    unsigned char timer;
    unsigned char period;
    unsigned char unk96[0x4A];
    unsigned char kind;
    unsigned char unkE1[0x0F];
    unsigned char playing;
    unsigned char unkF1;
    unsigned char reverse;
    unsigned char unkF3[0x10];
    unsigned char frame;
};

extern const struct Info gUnknown_08051ECC[];

void sub_0803E604(struct Obj *o)
{
    if (--o->timer == 0) {
        if (o->reverse) {
            if (o->frame != 0)
                o->frame--;
            else if (gUnknown_08051ECC[o->kind].loop)
                o->frame = gUnknown_08051ECC[o->kind].lastFrame;
            else
                o->playing = 0;
        } else {
            if (o->frame < gUnknown_08051ECC[o->kind].lastFrame)
                o->frame++;
            else if (gUnknown_08051ECC[o->kind].loop)
                o->frame = 0;
            else
                o->playing = 0;
        }
        sub_08000D00(o, o->frame);
        o->timer = o->period;
    }
}

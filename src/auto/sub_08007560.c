#include "globals.h"

extern int gUnknown_0804BA04[];

struct Mover {
    unsigned char unk00[0x14];
    int x;
    int y;
    unsigned char unk1C[0x3C];
    unsigned short angleX;
    unsigned short angleY;
    short speedX;
    short speedY;
    short ampX;
    short ampY;
};

void sub_08007560(int a)
{
    struct Mover *m = (struct Mover *)(gUnknown_03002C54 + a * 100);
    unsigned short s;

    if (m->speedX != 0) {
        s = (m->angleX += m->speedX);
        m->x += gUnknown_0804BA04[255 & ~(((s << 16) >> 24) + 64)] * m->ampX;
    }
    if (m->speedY != 0) {
        s = (m->angleY += m->speedY);
        m->y += gUnknown_0804BA04[255 - ((unsigned)(s << 16) >> 24)] * m->ampY;
    }
}

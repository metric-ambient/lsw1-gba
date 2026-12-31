#include "functions.h"
#include "globals.h"

struct Ent14D0C {
    unsigned char unk0[0x14];
    int x;
    int y;
    unsigned char unk1C[0x3C];
    unsigned int flags;
};

struct Vec14D0C {
    int x;
    int y;
};

extern unsigned int gUnknown_030036E4[];

int sub_08008948(struct Ent14D0C *, struct Ent14D0C *);

int sub_08014D0C(struct Ent14D0C *self, struct Vec14D0C pos)
{
    unsigned int i;
    int a[4];
    int b[4];
    int c[4];

    for (i = 0; i < gUnknown_03003764; i++) {
        struct Ent14D0C *e = (struct Ent14D0C *)gUnknown_030036E4[i];
        if (e == self)
            continue;
        if (!(e->flags & 0x400))
            continue;
        if (sub_08008948(self, e))
            continue;
        sub_08001E24((void *)gUnknown_030036E4[i], a);
        sub_08001E24(self, b);
        c[0] = ((struct Ent14D0C *)gUnknown_030036E4[i])->x + a[0] - b[2];
        c[1] = ((struct Ent14D0C *)gUnknown_030036E4[i])->y + a[1] - b[3];
        c[2] = ((struct Ent14D0C *)gUnknown_030036E4[i])->x + a[2] - b[0];
        c[3] = ((struct Ent14D0C *)gUnknown_030036E4[i])->y + a[3] - b[1];
        if (pos.x >= c[0] && pos.x <= c[2] && pos.y >= c[1] && pos.y <= c[3])
            return 1;
    }
    return 0;
}

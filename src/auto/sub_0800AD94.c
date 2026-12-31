#include "functions.h"

struct PalBuf {
    unsigned short *bg;
    int unk04;
    unsigned short *obj;
};

struct Fade {
    unsigned short flags;
    unsigned char unk2;
    unsigned char unk3;
    unsigned char unk4;
    unsigned char unk5;
    unsigned char unk6;
    unsigned char unk7;
    unsigned char unk8;
    unsigned char unk9;
    unsigned short unkA;
    unsigned short *unkC;
    unsigned short *unk10;
};

extern struct PalBuf gUnknown_03003190;

void sub_0800AD94(void *arg0)
{
    struct Fade *f = arg0;
    int i;
    unsigned int b;
    int n;
    unsigned int out;
    unsigned short *src;
    unsigned char *p;
    unsigned int a;
    unsigned int c;
    unsigned int cnt;
    int k;
    unsigned int t;
    unsigned char tbl[32];
    int go;
    unsigned short *pal;
    int tt;

    if (f->flags & 0x20) {
        if (--f->unk4 == 0xFF) {
            go = 1;
            f->unk4 = f->unk5;
        } else {
            go = 0;
        }
    } else {
        go = 1;
    }

    if (f->unk3 == 0) {
        if (f->flags & 0x10) {
            if (++f->unk9 >= f->unk8)
                f->unk9 = 0;
            f->unk3 = f->unk2;
            f->unk10 = f->unkC + f->unk9 * 16;
        } else {
            f->flags &= ~1;
            sub_0800AA9C(f);
        }
        return;
    }
    if (!go)
        return;

    n = 0;
    k = f->unk3;
    p = tbl;
    for (i = 0; i < 32; i++) {
        tt = k--;
        if (tt == 0) {
            k = f->unk3 + k;
            n++;
        }
        *p++ = n;
    }

    if (f->flags & 4)
        pal = gUnknown_03003190.obj;
    else
        pal = gUnknown_03003190.bg;
    pal += f->unk6;
    if (f->flags & 8)
        src = f->unk10 + (f->unk6 & 0xF);
    else
        src = f->unk10 + f->unk6;

    for (cnt = f->unkA; cnt != 0; cnt--) {
        c = *pal;
        t = *src;
        if (c != t) {
            out = 0;
            i = 3;
            for (;;) {
                a = c & 0x1F;
                b = t & 0x1F;
                out += a << 10;
                if (a <= b)
                    out += tbl[b - a] << 10;
                else
                    out -= tbl[a - b] << 10;
                if (--i == 0)
                    break;
                c >>= 5;
                t >>= 5;
                out >>= 5;
            }
            *pal = out;
        }
        pal++;
        src++;
    }
    f->flags |= 2;
    f->unk3--;
}

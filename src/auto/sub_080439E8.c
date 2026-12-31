#include "functions.h"

struct Obj {
    struct Obj *next;
    unsigned char filler4[0x8];
    unsigned int x;
    unsigned int y;
    unsigned char filler14[0x2c];
    unsigned int unk40;
    unsigned char filler44[0x14];
    unsigned int flags;
    unsigned char type;
    unsigned char filler5D[0x7];
    struct Obj *unk64;
    unsigned char filler68[0x7a];
    unsigned char unkE2;
    unsigned char fillerE3[0x5];
    struct Obj *unkE8;
    unsigned char fillerEC[0x1d];
    unsigned char range;
    unsigned char filler10A[0x12];
    unsigned short unk11C;
};

extern struct Obj *gUnknown_030024EC;
extern unsigned char gUnknown_030001C8[];
extern const unsigned char gUnknown_08327F68[];

extern unsigned int sub_08013254(unsigned int, unsigned int, unsigned int, unsigned int);
extern void *sub_08033374(struct Obj *, int);
extern struct Obj *sub_080393C4(struct Obj *, unsigned char);
extern void sub_08043B3C(struct Obj *, struct Obj *);
extern void sub_08000C7C(void *, void *, const void *, int);

int sub_080439E8(struct Obj *self, int mode)
{
    struct Obj *o;

    for (o = gUnknown_030024EC; o != 0; o = o->next) {
        if ((o->type == 0x1d || o->type == 0x23) && o->unkE2 == 8 && o->unk40 == self->unk40
            && sub_08013254(self->x, self->y, o->x, o->y) < (o->range << 16)) {
            if (mode != 0) {
                sub_08033374(self, 0x40);
                sub_080393C4(self, 0x69);
                o = o->unkE8;
                if (o != 0) {
                    sub_08035F20(o);
                    o->flags |= 0x20;
                    o->unk11C = 0x82;
                }
                self->unk64 = o;
                return 1;
            }
            sub_080393C4(self, 0x6a);
            if (o->unkE8 != 0) {
                sub_08043B3C(o, self);
                return 1;
            }
            sub_08000C7C(o, gUnknown_030001C8, gUnknown_08327F68, 0);
            o->flags |= 0x2000000;
            sub_08043AE4((unsigned char *)o);
            return 1;
        }
    }
    return 0;
}

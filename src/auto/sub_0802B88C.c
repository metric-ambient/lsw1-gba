#include "functions.h"

typedef struct Obj Obj;
struct Obj {
    Obj *next;
    unsigned char _04[8];
    unsigned int x;
    unsigned int y;
    unsigned char _14[0x48];
    unsigned char type;
    unsigned char _5D[0xF];
    unsigned int unk6C;
    unsigned char _70[0x70];
    unsigned char unkE0;
    unsigned char _E1[7];
    unsigned int unkE8;
    unsigned char _EC[5];
    unsigned char unkF1;
    unsigned char _F2;
    unsigned char unkF3;
    unsigned char unkF4;
    unsigned char _F5;
    unsigned char unkF6;
    unsigned char _F7[0x15];
    unsigned int unk10C;
};

typedef struct { unsigned char _00[0x1E]; unsigned char unk1E; unsigned char _1F[0x11]; } Ent;

extern Obj *gUnknown_0300340C;
extern Ent gUnknown_0805171C[];

extern unsigned int sub_08013254(unsigned int, unsigned int, unsigned int, unsigned int);
extern int sub_0802B75C(void *);
extern void *sub_08033374(void *, int);
extern void sub_08000F78(void *, int, int, int);

void sub_0802B88C(void *arg)
{
    Obj *o = arg;
    int ok = 1;

    if (o->unkF1 != 0) {
        ok = 0;
    } else {
        unsigned int y = gUnknown_0300340C->y;
        unsigned int x = gUnknown_0300340C->x;
        if (sub_08013254(x, y, o->x, o->y) > 0x4B0000) {
            ok = 0;
        } else if (sub_0802B75C(o) != 0) {
            if (o->type == 0x18 && gUnknown_0805171C[o->unkE0].unk1E == 0) {
                if (gUnknown_0300340C->unk6C != o->unkE8)
                    ok = 0;
            } else if (sub_0802BA14(o) != 0) {
                ok = 0;
            }
        }
    }
    if (ok) {
        if (o->unk10C == 0)
            sub_08033374(o, 0x2a);
    } else {
        sub_0802BA5C(o);
    }
    if (o->unkF4 != 0 && ok) {
        if (--o->unkF6 == 0) {
            int x;
            if (o->unkF3)
                x = o->x - 0x20000;
            else
                x = o->x + 0x20000;
            o->unkF3 = o->unkF3 == 0;
            sub_08000F78(o, x, o->y, 2);
            o->unkF6 = 3;
        }
    }
}

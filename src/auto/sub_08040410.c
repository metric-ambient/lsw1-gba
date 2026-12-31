struct Obj40410 {
    unsigned char pad0[0xc];
    int x;
    int y;
    unsigned char pad14[0x58 - 0x14];
    unsigned int flags;
};

extern unsigned int *gUnknown_030072F8;
extern unsigned char gUnknown_030001A8[];
extern void *gUnknown_080709F4[];
extern unsigned char gUnknown_08DB44C4[];

void *sub_0802D28C(int arg0, int arg1, void *arg2, int arg3);
void sub_08000C7C(void *obj, void *anim, void *data, int arg3);
void sub_08009F98(void *a, int b, int c);
void sub_08000F78(void *obj, int x, int y, int z);

void sub_08040410(void)
{
    struct Obj40410 *o;

    gUnknown_030072F8[14] = (unsigned int)sub_0802D28C(0x31, 0xc1, gUnknown_030001A8, 0);
    ((struct Obj40410 *)gUnknown_030072F8[14])->flags |= 0x10;
    sub_08000C7C((void *)gUnknown_030072F8[14], gUnknown_030001A8, gUnknown_080709F4[0], 0);
    sub_08009F98(gUnknown_08DB44C4, 0, 0x10);
    o = (struct Obj40410 *)gUnknown_030072F8[14];
    sub_08000F78(o, o->x, o->y - 0xA00000, 0x14);
}

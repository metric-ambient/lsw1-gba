struct P {
    int x;
    int y;
};

struct Target {
    unsigned char pad0[0xc];
    struct P pos;
};

struct Camera {
    struct P pos;
    unsigned char pad8[0x10];
    struct P goal;
    unsigned char pad20[0x20];
    struct Target *target;
    unsigned char pad44[0x10];
};

extern struct Camera gUnknown_03002E14[];
extern struct P gUnknown_03002E68[];
extern unsigned char gUnknown_030049F0[];

void sub_08007908(struct Target *t, struct P offset, int i)
{
    gUnknown_03002E14[i].target = t;
    gUnknown_03002E68[i] = offset;
    gUnknown_03002E14[i].goal = t->pos;
    gUnknown_03002E14[i].pos = gUnknown_03002E14[i].goal;
    gUnknown_030049F0[0x2A2] = 1;
}

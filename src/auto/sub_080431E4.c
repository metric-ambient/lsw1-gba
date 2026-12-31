struct Obj431E4 {
    unsigned char pad0[0xc];
    int x;
    int y;
    unsigned char pad14[0x40 - 0x14];
    int z;
    unsigned char pad44[0x58 - 0x44];
    unsigned int flags;
    unsigned char unk5C;
    unsigned char pad5D[3];
    void (*update)(void);
    unsigned char pad64[0xb5 - 0x64];
    unsigned char lo : 2;
    unsigned char mode : 2;
    unsigned char hi : 4;
    unsigned char padB6[0xdc - 0xb6];
    unsigned short unkDC;
};

extern unsigned char gUnknown_030001C0[];

void *sub_08000234(void);
void sub_08000BF4(void *obj, void *anim);
void sub_08043254(void);

void sub_080431E4(int x, int y, int z)
{
    struct Obj431E4 *o = sub_08000234();

    o->unk5C = 0x14;
    o->flags = 0x01004209;
    o->x = x;
    o->y = y;
    o->z = z;
    o->update = sub_08043254;
    o->unkDC = 0x28;
    o->mode = 1;
    sub_08000BF4(o, gUnknown_030001C0);
}

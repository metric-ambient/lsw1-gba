struct Sub08020E14Inner {
    unsigned char _00[0x58];
    unsigned int unk58;
    unsigned char _5C[0x78];
    unsigned int unkD4;
};

struct Sub08020E14Ctx {
    unsigned char _00[0x5C];
    unsigned int unk5C;
    unsigned char _60[0x1B];
    unsigned char unk7B;
};

struct Sub08020E14Anim {
    unsigned char *base;
    void **data;
    int unk8;
};

extern struct Sub08020E14Ctx *gUnknown_030069D8;
extern int gUnknown_030069E0;
void sub_08000C7C(unsigned int arg0, void *arg1, void *arg2, int arg3);

extern struct Sub08020E14Anim gUnknown_0805D6CC[][30];
void sub_08020E14(int idx)
{
    unsigned char *base = gUnknown_0805D6CC[gUnknown_030069D8->unk7B][idx].base + gUnknown_030069E0 * 16;
    void *data = *gUnknown_0805D6CC[gUnknown_030069D8->unk7B][idx].data;
    sub_08000C7C(gUnknown_030069D8->unk5C, base, data, 0);
    ((struct Sub08020E14Inner *)gUnknown_030069D8->unk5C)->unk58 &= ~0x40000;
    ((struct Sub08020E14Inner *)gUnknown_030069D8->unk5C)->unkD4 &= ~0x800;
}

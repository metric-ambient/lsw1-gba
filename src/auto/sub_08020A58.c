struct Sprite {
    unsigned char filler0[0x58];
    unsigned int unk58;
    unsigned char filler5C[0x4];
    void (*unk60)(void *);
    unsigned char filler64[0x4D];
    unsigned char unkB1_0 : 2;
    unsigned char unkB1_2 : 2;
    unsigned char unkB1_4 : 4;
};

struct Menu {
    struct Sprite *unk0;
    struct Sprite *unk4[2];
    unsigned int unkC;
    struct Sprite *unk10[6];
    struct Sprite *unk28[13];
    unsigned char filler5C[0x8];
    int unk64;
    int unk68;
};

extern struct Menu *gUnknown_030069D8;
extern const unsigned char gUnknown_0804CB34[];

void *sub_0801D35C(void *);
void sub_08020AF0(struct Sprite **list, unsigned int count);
void sub_08021748(void *);

void sub_08020A58(void)
{
    const unsigned char *tmpl = gUnknown_0804CB34;
    struct Sprite *s;

    gUnknown_030069D8->unk64 = 0;
    gUnknown_030069D8->unk68 = 0;
    gUnknown_030069D8->unkC = (unsigned int)sub_0801D35C(&tmpl);
    ((struct Sprite *)gUnknown_030069D8->unkC)->unk58 = 0x20000;
    ((struct Sprite *)gUnknown_030069D8->unkC)->unkB1_2 = 1;
    ((struct Sprite *)gUnknown_030069D8->unkC)->unk60 = sub_08021748;
    tmpl = gUnknown_0804CB34;
    s = sub_0801D35C(&tmpl);
    gUnknown_030069D8->unk0 = s;
    s->unk58 = 0x20000;
    sub_08020AF0(gUnknown_030069D8->unk10, 6);
    sub_08020AF0(gUnknown_030069D8->unk28, 13);
    sub_08020AF0(gUnknown_030069D8->unk4, 2);
}

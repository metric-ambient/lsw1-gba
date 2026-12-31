struct Object {
    unsigned char unk00[0x5C];
    unsigned char unk5C;
    unsigned char unk5D;
    unsigned char unk5E;
    unsigned char unk5F[0x59];
    unsigned short unkB8;
    unsigned short unkBA;
    unsigned char unkBC[4];
    unsigned char unkC0;
    unsigned char unkC1[0x13];
    int unkD4;
};

struct ObjectList {
    int unk0;
    struct Object *first;
    unsigned short count;
    unsigned short peak;
};

extern void *sub_08012BDC(void *, void *, int);
extern unsigned char gUnknown_03002738[];
extern struct ObjectList gUnknown_030024EC;
extern unsigned char gUnknown_03002BC0;

struct Object *sub_08000234(void)
{
    struct Object *obj = sub_08012BDC(gUnknown_03002738, &gUnknown_030024EC, 300);

    if (obj == 0)
        return 0;
    if (gUnknown_030024EC.first == 0)
        gUnknown_030024EC.first = obj;
    obj->unk5C = 0xFE;
    obj->unkBA = 0xFFFF;
    obj->unkB8 = 0;
    obj->unk5D |= 0xFF;
    obj->unk5E |= 0xFF;
    obj->unkD4 = 0;
    gUnknown_030024EC.count++;
    if (gUnknown_030024EC.count > gUnknown_030024EC.peak)
        gUnknown_030024EC.peak = gUnknown_030024EC.count;
    obj->unkC0 = gUnknown_03002BC0-- & 0x3F;
    return obj;
}

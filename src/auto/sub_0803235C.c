struct unk {
    unsigned char unk00[0x58];
    unsigned int flags;
    unsigned char unk5C[0x86];
    unsigned char unkE2;
};

extern void sub_08000F24(struct unk *obj);
extern void sub_080020FC(struct unk *obj, int val);
extern void sub_08036AF0(struct unk *obj, int val);
extern void sub_0803ABE0(struct unk *obj);

void sub_0803235C(struct unk *obj)
{
    switch (obj->unkE2) {
    case 0:
        sub_080020FC(obj, 0x22);
        sub_08000F24(obj);
        break;
    case 0x22:
        if (obj->flags & 0x40000)
            sub_08036AF0(obj, 0);
        break;
    default:
        sub_0803ABE0(obj);
        break;
    }
}

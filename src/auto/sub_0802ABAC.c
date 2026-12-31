struct Vec {
    unsigned int x;
    unsigned int y;
};

struct Obj {
    unsigned char unk00[0xC];
    struct Vec pos;
    unsigned char unk14[0x44];
    int unk58;
    unsigned char unk5C[3];
    unsigned char unk5F;
    unsigned char unk60[0x83];
    unsigned char unkE3;
};

extern unsigned int sub_080015E0(struct Vec, struct Vec, int);

void sub_0802ABAC(struct Obj *obj, struct Vec target)
{
    unsigned int dir = sub_080015E0(obj->pos, target, 0);

    if (obj->unk58 < 0) {
        if (obj->unk5F != dir) {
            if (((obj->unk5F + 0x10) & 0xFF) >> 5 != ((dir + 0x10) & 0xFF) >> 5)
                obj->unkE3 |= 0x28;
            obj->unk5F = dir;
        }
    } else {
        dir = ((dir + 0x10) & 0xFF) >> 5;
        if (obj->unk5F != dir)
            obj->unkE3 |= 0x38;
        obj->unk5F = dir;
    }
}

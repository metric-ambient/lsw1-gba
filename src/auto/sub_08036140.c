struct Vec {
    int x;
    int y;
};

struct Obj08036140 {
    unsigned char unk0[0x34];
    struct Vec pos;
    unsigned char unk3C[0xe1 - 0x3c];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0xf0 - 0xe3];
    unsigned short flags;
    unsigned char unkF2[0x11c - 0xf2];
    unsigned short unk11C;
    unsigned char unk11E;
    unsigned char unk11F;
};

void sub_08036140(struct Obj08036140 *obj, struct Vec pos)
{
    if (!(obj->flags & 0x10)) {
        obj->unkE1 = 0x20;
        obj->unkE2 = 0;
        obj->unk11E = 0;
        obj->unk11F = 0;
        obj->pos = pos;
        obj->unk11C = 600;
    }
}

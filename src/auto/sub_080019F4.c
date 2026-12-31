struct Oam {
    unsigned int y : 8;
    unsigned int unk0_8 : 8;
    unsigned int x : 9;
    unsigned int unk0_25 : 7;
    unsigned int unk4;
};

struct Vec {
    int x;
    int y;
};

struct Object {
    unsigned char unk00[0x14];
    struct Vec pos;
    unsigned char unk1C[0x40 - 0x1C];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C[0xB0 - 0x5C];
    struct Oam oam;
};

struct Unk030049F0 {
    unsigned char unk000[0x294];
    int unk294;
    int unk298;
};

extern struct Unk030049F0 gUnknown_030049F0;

void sub_08001CC8(struct Vec, int, int *);

void sub_080019F4(struct Object *obj, int *out)
{
    struct Vec pos = obj->pos;
    struct Oam oam = obj->oam;

    if (obj->unk58 & 0x20000) {
        out[0] = pos.x >> 16;
        out[1] = pos.y >> 16;
    } else if (obj->unk58 & 0x1000000) {
        out[0] = gUnknown_030049F0.unk294;
        out[1] = gUnknown_030049F0.unk298;
        sub_08001CC8(pos, obj->unk40, out);
        oam.x = out[0];
        oam.y = out[1];
        obj->oam = oam;
    } else {
        out[0] = gUnknown_030049F0.unk294;
        out[1] = gUnknown_030049F0.unk298;
        out[0] = (pos.x >> 16) - out[0];
        out[1] = (pos.y >> 16) - out[1];
        oam.x = out[0];
        oam.y = out[1];
        obj->oam = oam;
    }
}

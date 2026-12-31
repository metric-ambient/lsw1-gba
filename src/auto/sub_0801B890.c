struct Vec {
    int x;
    int y;
};

struct Unk030049F0 {
    unsigned char unk0[0x2e0];
    struct Vec unk2E0;
    struct Vec unk2E8;
    struct Vec unk2F0;
    struct Vec unk2F8;
};

extern struct Unk030049F0 gUnknown_030049F0;

void sub_0801B890(struct Vec v)
{
    gUnknown_030049F0.unk2E0 = v;
    gUnknown_030049F0.unk2E8 = v;
    gUnknown_030049F0.unk2F0 = v;
    gUnknown_030049F0.unk2F8 = v;
    gUnknown_030049F0.unk2F0.x = v.x - (v.x >> 2);
}

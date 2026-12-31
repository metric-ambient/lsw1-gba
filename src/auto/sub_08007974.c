struct Vec { int x; int y; };

struct Unk03002E14 {
    struct Vec pos;
    unsigned char filler8[0x4C];
};

extern struct Unk03002E14 gUnknown_03002E14[];

void sub_08007974(struct Vec *out, int index)
{
    *out = gUnknown_03002E14[index].pos;
}

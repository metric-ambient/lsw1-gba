struct Vec {
    int x;
    int y;
};

struct Msg43994 {
    unsigned char pad0[4];
    unsigned short x;
    unsigned short y;
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA;
    unsigned char unkB;
};

void *sub_08004A14(unsigned char, unsigned char);
unsigned int sub_08004A5C(unsigned char, unsigned char);
void *sub_080438A0(struct Vec pos, int kind, void *owner, int flag);

void *sub_08043994(unsigned char a, unsigned char b)
{
    struct Msg43994 *m = sub_08004A14(a, b);
    struct Vec pos;

    pos.x = m->x << 16;
    pos.y = m->y << 16;
    return sub_080438A0(pos, m->unkA, (void *)sub_08004A5C(m->unk8, m->unk9), m->unkB);
}

struct Vec {
    int x;
    int y;
};

struct S03002E14 {
    struct Vec pos;
    unsigned char unk8[0x10];
    struct Vec prev;
    unsigned char unk20[0x34];
};

extern struct S03002E14 gUnknown_03002E14[];

void sub_08007FB4(struct Vec delta, int index)
{
    gUnknown_03002E14[index].pos.x += delta.x;
    gUnknown_03002E14[index].pos.y += delta.y;
    gUnknown_03002E14[index].prev = gUnknown_03002E14[index].pos;
}

struct Slot3BD68 {
    int unk0;
    int unk4;
    int unk8;
};

extern struct Slot3BD68 gUnknown_08066A74[][30];

int sub_0803BD68(int idx)
{
    unsigned int i;
    struct Slot3BD68 *base;
    struct Slot3BD68 *s;

    i = 0;
    base = gUnknown_08066A74[0];
    s = base + idx * 30;
    for (; i < 30; i++) {
        if ((s++)->unk0 != 0)
            return 1;
    }
    return 0;
}

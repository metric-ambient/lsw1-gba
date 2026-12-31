struct SlotObj {
    unsigned char unk0[0xc];
    int x;
    int y;
};

struct Slots {
    struct SlotObj *slot[15];
};

extern struct Slots *gUnknown_030072F8;

void sub_08000F78(void *obj, int x, int y, int z);

void sub_080405E0(void)
{
    unsigned int i;
    struct SlotObj *obj;

    for (i = 0; i < 14; i++) {
        obj = gUnknown_030072F8->slot[i];
        if (obj != 0)
            sub_08000F78(obj, obj->x, obj->y + 0xa00000, 0x14);
    }
    obj = gUnknown_030072F8->slot[14];
    sub_08000F78(obj, obj->x, obj->y + 0xa00000, 0x14);
}

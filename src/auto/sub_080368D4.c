struct S080368D4_Obj {
    unsigned char unk0[0x64];
    void *unk64;
    unsigned char unk68[0x74];
    unsigned short unkDC;
    unsigned char unkDE[2];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2[0xE];
    unsigned short unkF0;
};

void sub_08035F20(void *);
void sub_0802AF4C(void *);
void sub_080020FC(void *, int);

void sub_080368D4(struct S080368D4_Obj *obj)
{
    if (obj->unkE0 == 0x2C)
        return;
    if (obj->unkF0 & 0x4000)
        return;
    if (obj->unkF0 & 0x10)
    {
        sub_08035F20(obj);
        return;
    }
    if (obj->unk64 != 0)
    {
        sub_0802AF4C(obj);
        obj->unkDC = 0xA;
        obj->unkE1 = 0;
        sub_080020FC(obj, 0x1F);
    }
}

struct unk {
    unsigned char pad0[0xe1];
    unsigned char unk0e1;
    unsigned char unk0e2;
    unsigned char unk0e3;
};

void sub_08002138(struct unk *obj, int val)
{
    if (obj->unk0e1 == val)
        return;
    obj->unk0e1 = val;
    obj->unk0e3 |= 1;
}

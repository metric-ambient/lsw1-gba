struct UnkObj {
    unsigned char unk0[0x58];
    unsigned int unk58;
    unsigned char unk5C[0x80];
    unsigned short unkDC;
};

void sub_08043254(struct UnkObj *obj)
{
    if (--obj->unkDC == 0) {
        obj->unk58 |= 2;
    }
}

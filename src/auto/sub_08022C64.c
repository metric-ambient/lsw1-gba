struct Obj {
    unsigned char unk0[0x10];
    int unk10;
    unsigned char unk14[0x58 - 0x14];
    unsigned int unk58;
};

void sub_08022C64(struct Obj *obj)
{
    if (obj->unk10 <= 0xA9FFFF) {
        obj->unk58 |= 1;
    }
}

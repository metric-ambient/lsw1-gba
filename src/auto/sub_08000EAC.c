struct Obj08000EAC {
    unsigned char unk0[8];
    int unk08;
    unsigned char unk0C[0x24 - 0x0C];
    int unk24;
    int unk28;
    unsigned char unk2C[0x58 - 0x2C];
    unsigned int unk58;
    unsigned char unk5C[3];
    unsigned char unk5F;
};

void sub_080013F4(void *arg0, unsigned int arg1, unsigned int arg2, int arg3);

void sub_08000EAC(struct Obj08000EAC *o)
{
    int pos[2];
    sub_080013F4(pos, o->unk58, o->unk5F, o->unk08);
    o->unk24 = pos[0];
    o->unk28 = pos[1];
}

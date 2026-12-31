struct S08035BC8_Obj {
    unsigned char unk0[0x40];
    int unk40;
    unsigned char unk44[0x14];
    unsigned int unk58;
    unsigned char unk5C[0xC];
    struct S08035BC8_Obj *unk68;
    unsigned char unk6C[0xC];
    unsigned char unk78;
    unsigned char unk79[0x13];
    void *unk8C;
    unsigned char unk90[0x30];
    unsigned char unkC0;
    unsigned char unkC1[0x13];
    unsigned int unkD4;
};

void sub_080020FC(void *, int);
struct S08035BC8_Obj *sub_08033374(struct S08035BC8_Obj *, int);
void sub_08009C60(void *, void *);

void sub_08035BC8(struct S08035BC8_Obj *obj)
{
    obj->unk58 = (obj->unk58 | 0x01000204) & ~0x4000;
    obj->unkD4 |= 0x8000;
    sub_080020FC(obj, 0);
    obj->unk8C = sub_08009C60;
    obj->unk40 = obj->unk68->unk40;
    obj->unk78 = 0xA;
    sub_08033374(obj, 0x16)->unkC0 = 0x3F;
}

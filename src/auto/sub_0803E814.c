struct Obj {
    unsigned char unk00[0x0C];
    int unk0C;
    unsigned char unk10[0xCC];
    unsigned short unkDC;
    unsigned char unkDE[3];
    unsigned char unkE1;
};

void sub_0803E8A0(struct Obj *obj);
void sub_08033374(struct Obj *obj, int sound);
void sub_08002138(void *, unsigned int);

void sub_0803E814(struct Obj *obj)
{
    switch (obj->unkE1) {
    case 3:
        obj->unkDC = 31;
        break;
    case 22:
        if (obj->unkDC == 30) {
            sub_0803E8A0(obj);
        } else if (obj->unkDC == 20) {
            obj->unk0C += 0xA0000;
            sub_08033374(obj, 75);
        } else if (obj->unkDC == 0) {
            obj->unk0C += 0xA0000;
            sub_08033374(obj, 75);
            sub_08002138(obj, 3);
        }
        obj->unkDC--;
        break;
    }
}

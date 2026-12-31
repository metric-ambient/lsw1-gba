struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0x0C];
    struct Vec unk0C;
    struct Vec unk14;
    unsigned char unk1C[0x40 - 0x1C];
    struct Obj *unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[0x68 - 0x5D];
    struct Obj *unk68;
    unsigned char unk6C[0xB5 - 0x6C];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[0xD0 - 0xB6];
    int unkD0;
    unsigned char unkD4[0xD8 - 0xD4];
    short unkD8;
    unsigned char unkDA[2];
    unsigned short unkDC;
    unsigned char unkDE[0xE8 - 0xDE];
    unsigned short unkE8;
    unsigned char unkEA;
    unsigned char unkEB;
    unsigned char unkEC[5];
    unsigned char unkF1;
    unsigned char unkF2;
    signed char unkF3;
    struct Obj *unkF4;
};

int sub_08001080(void *, int, void *);
void sub_08000494(struct Obj *);
void sub_080407BC(struct Obj *, unsigned int);

void sub_08035288(struct Obj *obj)
{
    struct Obj *p;

    sub_08001080(obj->unk68, obj->unkF3, &obj->unk0C);
    obj->unk14 = obj->unk0C;
    obj->unk40 = obj->unk68->unk68->unk40;
    obj->unkB5_2 = obj->unk68->unk68->unkB5_2;
    if (obj->unkDC != 0 && --obj->unkDC == 0) {
        if (obj->unkEB != 0) {
            if (obj->unkE8 != 0) {
                obj->unkE8--;
                if (obj->unkE8 == 0) {
                    obj->unk68->unk68->unkD0 = 0;
                    sub_08000494(obj);
                    sub_08000494(obj->unkF4);
                }
            }
            obj->unkF2++;
            if (obj->unkEC[obj->unkF2] == 0x83)
                obj->unkF2 = 0;
            obj->unkDC = obj->unkF1;
            sub_080407BC(obj, obj->unkEC[obj->unkF2]);
        } else {
            obj->unk68->unk68->unkD0 = 0;
            sub_08000494(obj);
            sub_08000494(obj->unkF4);
        }
    }
    p = obj->unk68->unk68;
    if ((p->unk58 & 2) || (p->unk5C == 12 && p->unkD8 <= 0)) {
        p->unkD0 = 0;
        sub_08000494(obj);
        sub_08000494(obj->unkF4);
    }
}

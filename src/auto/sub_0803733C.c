struct Obj {
    unsigned char unk00[0xC];
    int unkC;
    int unk10;
    unsigned char unk14[0x40 - 0x14];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[2];
    unsigned char unk5F;
    unsigned char unk60[0xD4 - 0x60];
    unsigned int unkD4;
    short unkD8;
    unsigned char unkDA[0xE1 - 0xDA];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0xF2 - 0xE4];
    unsigned short unkF2;
    unsigned char unkF4[2];
    unsigned short unkF6;
    unsigned char unkF8[0xFF - 0xF8];
    unsigned char unkFF;
};

extern void *gUnknown_0300340C;
struct Level {
    unsigned char unk000[0x29A];
    unsigned char unk29A;
    unsigned char unk29B[0x44C - 0x29B];
    int ids[3];
    unsigned char types[4];
    unsigned char count;
};

extern struct Level gUnknown_03006B1C;

void sub_0803AAD8(struct Obj *obj);
void sub_08008994(struct Obj *obj, void *target);
int sub_0801419C(int x, int y);
void sub_080020FC(struct Obj *obj, int val);
void sub_08037BCC(struct Obj *obj, int arg1, int arg2);
void sub_080363E4(struct Obj *obj);
void sub_0803792C(struct Obj *obj);
void sub_080379F4(struct Obj *obj);
void sub_080378D4(struct Obj *obj);
void sub_08038594(struct Obj *obj, int arg1);

void sub_0803733C(struct Obj *obj)
{
    int id;
    unsigned int i;

    if (obj->unkE1 == 1) {
        sub_0803AAD8(obj);
        return;
    }
    if (obj->unk5C == 7 || obj->unk5C == 0x1C) {
        sub_08008994(obj, gUnknown_0300340C);
    }
    if ((obj->unkD4 & 0x200) && obj->unkD8 > 0) {
        sub_080020FC(obj, 0xD);
    }
    if (obj->unkF6 != 0) {
        obj->unkF6--;
    }
    if (obj->unkFF != 0) {
        obj->unkFF--;
    }
    if (gUnknown_03006B1C.count != 0 && !(obj->unkD4 & 0x200)) {
        id = sub_0801419C(obj->unkC, obj->unk10);
        for (i = 0; i < gUnknown_03006B1C.count; i++) {
            if (id == gUnknown_03006B1C.ids[i]) {
                switch (gUnknown_03006B1C.types[i]) {
                case 2:
                    break;
                case 1:
                    sub_08037BCC(obj, 0xC, 1);
                    break;
                case 3:
                    if ((gUnknown_03006B1C.unk29A & 0x20) && obj->unkE1 != 8) {
                        sub_08037BCC(obj, 0x1E, 1);
                    }
                    break;
                }
            }
        }
    }
    sub_0803AAD8(obj);
    if (obj->unkD4 & 0xE00000) {
        if (obj->unkD4 & 0x200000) {
            obj->unk5F -= 4;
            obj->unkE3 |= 0x22;
        }
        if (obj->unkD4 & 0x400000) {
            obj->unk5F += 4;
            obj->unkE3 |= 0x22;
        }
        if (obj->unkD4 & 0x800000) {
            sub_080363E4(obj);
        }
        obj->unkD4 &= 0xFF1FFFFF;
    }
    sub_0803792C(obj);
    sub_080379F4(obj);
    sub_080378D4(obj);
    if ((obj->unkF2 & 8) && !(obj->unk58 & 0x20) && obj->unkE2 != 0x58) {
        sub_08038594(obj, 0);
    }
    if (obj->unk40 <= 0) {
        obj->unk58 |= 2;
    }
}

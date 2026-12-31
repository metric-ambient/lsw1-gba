struct Obj10BE4 {
    unsigned char unk0[0x58];
    unsigned int unk58;
    unsigned char unk5C[0x60];
    unsigned short unkBC;
    unsigned char unkBE[0x16];
    unsigned int unkD4;
    short unkD8;
    unsigned char unkDA[6];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0x1B];
    unsigned char unkFE;
};

struct Entry10BE4 {
    unsigned char unk0[4];
    unsigned short unk4;
    unsigned char unk6[0xE];
};

extern unsigned char gUnknown_08057380[];
extern int gUnknown_0300368C;
extern unsigned char gUnknown_03006B1C[];
extern struct Entry10BE4 gUnknown_08050EB0[];
extern unsigned char gUnknown_0300332C[];
extern struct Obj10BE4 *gUnknown_0300340C;

void sub_080393C4(struct Obj10BE4 *, int);
void sub_0802E2CC(struct Obj10BE4 *);
int sub_08033374(struct Obj10BE4 *, int);
int sub_08011528(struct Obj10BE4 *, void *);
void sub_08010D60(struct Obj10BE4 *);
void sub_0800FF4C(struct Obj10BE4 *, int);
void sub_0802D640(void);

void sub_08010BE4(struct Obj10BE4 *obj, unsigned int damage, int type)
{
    unsigned int flags;

    if (obj->unkE1 != 0x18)
        return;
    if (gUnknown_08057380[obj->unkE2] & 0x40)
        return;
    if (obj->unk58 & 0x40)
        return;
    flags = obj->unkD4;
    if (flags & 0x1000000)
        return;
    if (obj->unkBC & 0x800)
        return;
    if (gUnknown_0300368C == 0x18)
        return;
    if (gUnknown_03006B1C[0x29A] & 2)
        return;
    if (flags & 4)
        return;
    if (type == 8)
        damage >>= 1;
    if (obj->unkE0 == 0x34 || obj->unkE0 == 0x35 || obj->unkE0 == 0x44 || obj->unkE0 == 0x40 || obj->unkE0 == 0x41)
        damage -= damage >> 3;
    if (obj->unkFE != 0)
        return;
    sub_080393C4(obj, gUnknown_08050EB0[gUnknown_0300332C[0xBB]].unk4);
    damage = gUnknown_0300340C->unkD8 - damage;
    if (type == 2) {
        sub_0802E2CC(gUnknown_0300340C);
        sub_08033374(gUnknown_0300340C, 0x13);
        sub_08011528(gUnknown_0300340C, 0);
    }
    if (type == 9) {
        sub_08033374(gUnknown_0300340C, 0x35);
        sub_08011528(gUnknown_0300340C, 0);
    }
    if (type == 10) {
        sub_08033374(gUnknown_0300340C, 0x36);
        sub_08011528(gUnknown_0300340C, 0);
    }
    if (type == 6)
        sub_08011528(gUnknown_0300340C, 0);
    if ((int)damage <= 0) {
        sub_08010D60(obj);
    } else {
        gUnknown_0300340C->unkD8 = damage;
        sub_0800FF4C(obj, 0x28);
        sub_0802D640();
    }
}

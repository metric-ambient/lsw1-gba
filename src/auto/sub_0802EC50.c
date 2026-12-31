struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0x08];
    int unk08;
    unsigned char unk0C[0x08];
    int unk14;
    int unk18;
    unsigned char unk1C[0x3C];
    unsigned int unk58;
    unsigned char unk5C[0x04];
    void (*unk60)(void);
    unsigned char unk64[0x28];
    int unk8C;
    unsigned char unk90[0x44];
    unsigned int unkD4;
    short unkD8;
    short unkDA;
    short unkDC;
    unsigned char unkDE[0x05];
    unsigned char unkE3;
    unsigned char unkE4;
    unsigned char unkE5[0x0D];
    unsigned char unkF2;
    unsigned char unkF3;
    unsigned char unkF4;
    unsigned char unkF5;
    unsigned char unkF6[0x08];
    unsigned char unkFE;
};

struct Pickup {
    unsigned char type;
    unsigned char min;
    unsigned char max;
    unsigned char unk3[0x0A];
    unsigned char unkD;
    unsigned char unkE[0x02];
};

struct Unk0300332C {
    unsigned char unk00[0x90];
    struct Obj *unk90;
    struct Obj *unk94;
    struct Obj *unk98;
    struct Obj *unk9C;
    unsigned char unkA0[0x1B];
    unsigned char unkBB;
    unsigned char unkBC[0x13];
    unsigned char unkCF;
    unsigned char unkD0;
    unsigned char unkD1;
};

struct Unk03006B1C {
    unsigned char unk000[0x287];
    unsigned char unk287;
    unsigned char unk288[0x0A];
    unsigned char unk292;
};

struct Unk0804FB00 {
    int unk00;
    int unk04;
    unsigned char unk08[0x28];
};

extern const struct Pickup gUnknown_080533C8[];
extern const struct Unk0804FB00 gUnknown_0804FB00[];
extern struct Unk0300332C gUnknown_0300332C;
extern struct Obj *gUnknown_0300340C;
extern struct Unk03006B1C gUnknown_03006B1C;

void sub_080045D8(unsigned char, unsigned int);
void sub_0802F08C(void);
void sub_08001318(struct Obj *, struct Vec *);
void sub_08000F78(struct Obj *, int, int, int);
void sub_080393C4(struct Obj *, int);
int RandomRange(int, int);
void sub_08033374(struct Obj *, int);
void sub_0800FF4C(struct Obj *, int);
int sub_0802E4DC(int, int, int);
void sub_0802CA9C(int, int, int);
void sub_0802E488(int);
void sub_080413D4(void);
void sub_0802D640(void);

void sub_0802EC50(struct Obj *obj, struct Obj *player)
{
    struct Vec pos;
    unsigned int idx;
    unsigned int type;
    int amount;
    unsigned int min;
    unsigned int max;

    if (obj->unkF3 != 0)
        sub_080045D8(obj->unkF3, 0);
    idx = obj->unkF2;
    type = gUnknown_080533C8[idx].type;
    obj->unk60 = sub_0802F08C;
    sub_08001318(obj, &pos);
    if (pos.x == 0 && pos.y == 0)
        sub_08001318(player, &pos);
    obj->unk14 = pos.x << 16;
    obj->unk18 = pos.y << 16;
    obj->unk58 = (obj->unk58 & ~4) | 0x20000;
    obj->unkD4 &= ~0x80;
    obj->unk8C = 0;
    obj->unkE4 = 0;
    if (type == 0x1E)
        sub_08000F78(obj, 0xDC0000, -0x140000, 12);
    else
        sub_08000F78(obj, 0x140000, -0x140000, 12);
    if (gUnknown_03006B1C.unk287 == 0)
        sub_080393C4(player, gUnknown_080533C8[idx].unkD);
    min = gUnknown_080533C8[idx].min;
    max = gUnknown_080533C8[idx].max;
    if (min == max)
        amount = max;
    else
        amount = RandomRange(min, max);

    switch (type) {
    case 0x21:
        gUnknown_0300332C.unkCF = 0xFA;
        if (gUnknown_0300332C.unk90 != 0)
            gUnknown_0300332C.unk90->unkDC = 0xFA;
        else
            sub_08033374(player, 0x44);
        break;
    case 0x22:
        sub_0800FF4C(player, 0xFF);
        if (gUnknown_0300332C.unk94 != 0)
            gUnknown_0300332C.unk94->unkDC = gUnknown_0300340C->unkFE;
        else
            sub_08033374(player, 0x45);
        break;
    case 0x23:
        gUnknown_0300332C.unkD1 = 0xFA;
        if (gUnknown_0300332C.unk98 != 0)
            gUnknown_0300332C.unk98->unkDC = 0xFA;
        else
            sub_08033374(player, 0x47);
        sub_0802E4DC(0, 0x19, 0xFF);
        break;
    case 0x24:
        gUnknown_0300332C.unkD0 = 0xFA;
        gUnknown_0300340C->unk08 = gUnknown_0804FB00[gUnknown_0300332C.unkBB].unk04 << 1;
        player->unkE3 |= 8;
        if (gUnknown_0300332C.unk9C != 0)
            gUnknown_0300332C.unk9C->unkDC = gUnknown_0300332C.unkD0;
        else
            sub_08033374(player, 0x46);
        break;
    case 0x1C:
        player->unkD8 += amount * 2;
        if (player->unkD8 > player->unkDA)
            player->unkD8 = player->unkDA;
        sub_0802D640();
        if (amount == 0xFF)
            sub_08033374(player, 0x48);
        break;
    case 0x1F:
        sub_0802CA9C(gUnknown_03006B1C.unk292, obj->unkF5, 1);
        sub_08033374(obj, 0x38);
        obj->unk58 |= 2;
        break;
    case 0x1E:
        sub_0802E488(amount);
        sub_080413D4();
        break;
    default:
        if (type == 0x19 && amount == 0xFF)
            sub_08033374(player, 0x49);
        if (type > 0x18)
            amount <<= 3;
        sub_0802E4DC(0, type, amount);
        sub_0802D640();
        break;
    }
    gUnknown_03006B1C.unk287 = 1;
}

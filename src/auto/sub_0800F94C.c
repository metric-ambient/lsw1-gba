struct Vec {
    int x;
    int y;
};

struct Pos {
    unsigned short x;
    unsigned short y;
    unsigned char unk4[2];
    unsigned char unk6;
};

struct Row {
    unsigned char unk0[4];
    int unk4;
    unsigned char unk8[0x14 - 0x8];
    unsigned short unk14;
    unsigned short unk16;
    unsigned char unk18[0x26 - 0x18];
    unsigned char unk26;
    unsigned char unk27;
    unsigned char unk28;
    unsigned char unk29[0x2C - 0x29];
    unsigned short unk2C;
    unsigned char unk2E[0x30 - 0x2E];
};

struct Entry {
    unsigned char unk0[3];
    unsigned char unk3;
    unsigned char unk4[8];
};

struct Actor {
    unsigned char unk0[8];
    int unk8;
    struct Vec pos;
    unsigned char unk14[0x40 - 0x14];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[2];
    unsigned char unk5F;
    void (*unk60)(void);
    unsigned char unk64[0x78 - 0x64];
    unsigned char unk78;
    unsigned char unk79[0x8C - 0x79];
    void (*unk8C)(void);
    unsigned char unk90[0xB1 - 0x90];
    unsigned char unkB1_0 : 2;
    unsigned char unkB1_2 : 2;
    unsigned char unkB1_4 : 1;
    unsigned char unkB1_5 : 1;
    unsigned char unkB1_6 : 2;
    unsigned char unkB2;
    unsigned int unkB3_0 : 4;
    unsigned int unkB3_4 : 1;
    unsigned int unkB3_5 : 3;
    unsigned char unkB4;
    unsigned char unkB5_0 : 4;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[0xBF - 0xB6];
    unsigned char unkBF;
    unsigned char unkC0[0xD4 - 0xC0];
    unsigned int unkD4;
    unsigned short unkD8;
    unsigned short unkDA;
    unsigned char unkDC[0xE0 - 0xDC];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4;
    unsigned char unkE5[0xEC - 0xE5];
    unsigned short unkEC;
    unsigned short unkEE;
    unsigned short unkF0;
    unsigned char unkF2[0xF8 - 0xF2];
    unsigned char unkF8;
    unsigned char unkF9[0xFE - 0xF9];
    unsigned char unkFE;
};

struct Slot {
    struct Actor *unk0;
    unsigned char unk4[0xC - 0x4];
    unsigned short unkC;
    unsigned char unkE[0x7C - 0xE];
};

struct State {
    struct Actor *unk0;
    unsigned char unk4[0x64 - 0x4];
    unsigned short unk64;
    unsigned short unk66;
    unsigned short unk68;
    unsigned char unk6A[0x8C - 0x6A];
    unsigned int unk8C;
    unsigned char unk90[0xB7 - 0x90];
    unsigned char unkB7;
    unsigned char unkB8;
    unsigned char unkB9;
    unsigned char unkBA;
    unsigned char unkBB;
    unsigned char unkBC;
    unsigned char unkBD;
    unsigned char unkBE[0xDA - 0xBE];
    unsigned char unkDA;
    unsigned char unkDB;
};

extern struct Actor *gUnknown_0300340C;
extern struct State gUnknown_0300332C;
extern unsigned char gUnknown_03006B1C[];
extern unsigned char gUnknown_03003410;
extern unsigned char gUnknown_03003414;
extern unsigned char gUnknown_03003418;
extern struct Vec gUnknown_0300341C;
extern const unsigned char gUnknown_08047FE4[];
extern const unsigned char gUnknown_0804B70D[];
extern const struct Row gUnknown_0804FB00[];
extern const struct Entry gUnknown_0804F614[];

struct Actor *sub_08000234(void);
struct Pos *sub_080043B8(unsigned char, int);
void sub_08000D7C(void *, int, int);
int sub_0801419C(struct Vec);
void sub_08002138(void *, unsigned int);
void sub_0800FF74(void);
void sub_08010A00(void);
void sub_080144F4(void *);
void sub_0800FCBC(int);
void sub_08000844(void *);
void sub_08000B04(void *, int, unsigned char);
void sub_080078C4(struct Vec, int, int);
void sub_08033374(void *, int);
void sub_08014F08(void *);

struct Actor *sub_0800F94C(int kind)
{
    struct Pos *pos;
    unsigned short v;
    struct Vec vec;

    gUnknown_0300340C = sub_08000234();
    pos = sub_080043B8(gUnknown_0300332C.unkB7, 0);
    gUnknown_03006B1C[0x3A8] = gUnknown_0300332C.unkB7;
    sub_08000D7C(gUnknown_0300340C, pos->x << 16, pos->y << 16);
    gUnknown_0300340C->unk40 = sub_0801419C(gUnknown_0300340C->pos);
    gUnknown_0300340C->unk5F = gUnknown_08047FE4[pos->unk6];
    gUnknown_0300340C->unk5C = 1;
    gUnknown_0300340C->unkE0 = kind;
    gUnknown_0300332C.unkBB = kind;
    gUnknown_0300340C->unkB1_2 = 0;
    gUnknown_0300340C->unkB1_5 = 0;
    gUnknown_0300340C->unk58 = 0x0500021D;
    gUnknown_0300340C->unkD4 = 0x8002;
    sub_08002138(gUnknown_0300340C, 0x18);
    gUnknown_0300340C->unk60 = sub_0800FF74;
    gUnknown_0300340C->unk8C = sub_08010A00;
    sub_080144F4(gUnknown_0300340C);
    gUnknown_0300340C->unkBF = 0x80;
    sub_0800FCBC(kind);
    gUnknown_0300340C->unkF8 = 2;
    sub_08000844(gUnknown_0300340C);
    sub_08000B04(gUnknown_0300340C, 0, gUnknown_0804B70D[kind]);
    gUnknown_0300340C->unkB3_4 = gUnknown_0300340C->unk5F > 3;
    gUnknown_0300340C->unkE2 = 2;
    gUnknown_0300340C->unkE3 |= 2;
    gUnknown_0300340C->unk8 = gUnknown_0804FB00[kind].unk4;
    gUnknown_0300332C.unk0 = gUnknown_0300340C;
    gUnknown_0300332C.unkDA = 0;
    gUnknown_0300332C.unkDB = 0;
    gUnknown_0300340C->unkFE = 0;
    gUnknown_03003410 = 0;
    gUnknown_03003414 = 0x1D;
    gUnknown_03003418 = 0xE;
    gUnknown_0300341C.x = pos->x << 16;
    gUnknown_0300341C.y = pos->y << 16;
    gUnknown_0300340C->unkE4 = 5;
    gUnknown_0300340C->unkDA = gUnknown_0804FB00[kind].unk14 * 100 >> 8;
    v = ((struct Slot *)&gUnknown_0300332C)[gUnknown_0300332C.unkB9].unkC;
    if (v == 0)
        gUnknown_0300340C->unkD8 = gUnknown_0300340C->unkDA;
    else
        gUnknown_0300340C->unkD8 = v;
    gUnknown_0300340C->unkEE = gUnknown_0804FB00[kind].unk16 * 5000 >> 8;
    gUnknown_0300340C->unkEC = gUnknown_0300340C->unkEE;
    gUnknown_0300340C->unkB5_4 = 0;
    gUnknown_0300332C.unkBC = 0;
    gUnknown_0300332C.unkBD = 0;
    vec.x = gUnknown_0300340C->pos.x;
    vec.y = gUnknown_0300340C->pos.y;
    sub_080078C4(vec, 0, gUnknown_0300340C->unk40);
    gUnknown_0300332C.unk64 = gUnknown_0804FB00[kind].unk26;
    gUnknown_0300332C.unk66 = gUnknown_0804FB00[kind].unk27;
    gUnknown_0300332C.unk68 = gUnknown_0804FB00[kind].unk28;
    gUnknown_0300340C->unk78 = gUnknown_0804F614[kind].unk3;
    gUnknown_0300340C->unkF0 = gUnknown_0804FB00[kind].unk2C;
    gUnknown_0300340C->unkB3_4 = gUnknown_0300340C->unk5F > 4;
    if (gUnknown_0300332C.unk8C & 1)
        sub_08033374(gUnknown_0300340C, 0x2F);
    sub_08014F08(gUnknown_0300340C);
    return gUnknown_0300340C;
}

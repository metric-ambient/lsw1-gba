struct Pair {
    int x;
    int y;
};

struct LevelInfo {
    unsigned int *unk0;
    unsigned int *unk4;
    unsigned int *unk8;
    unsigned int *unkC;
    unsigned int *unk10;
    unsigned int *unk14;
    unsigned int *unk18;
    unsigned int *unk1C;
    unsigned int *unk20;
    unsigned int *unk24;
    unsigned int *unk28;
    unsigned int *unk2C;
    unsigned char unk30[0x10];
    unsigned int *unk40;
    unsigned int *unk44;
    unsigned char unk48[8];
    int unk50;
    unsigned int *unk54;
    struct Pair unk58;
    unsigned char *unk60;
    unsigned char *unk64;
    unsigned short *unk68;
    unsigned short unk6C;
    unsigned short unk6E;
    unsigned short unk70;
    unsigned short unk72;
    unsigned char unk74;
    unsigned char unk75;
    unsigned char unk76;
    unsigned char unk77;
    unsigned char unk78;
    unsigned char unk79[3];
};

struct Unk080716E0 {
    unsigned char unk0[6];
    unsigned char unk6;
    unsigned char unk7;
};

extern const struct LevelInfo gUnknown_0804CDC0[];
extern const struct Unk080716E0 gUnknown_080716E0[];
extern const unsigned int gUnknown_0804CCAC[];
extern const int gUnknown_0804B704[];
extern const unsigned char gUnknown_0892B35C[];
extern const unsigned char gUnknown_0892B37C[];
extern const unsigned char gUnknown_0892B39C[];
extern const unsigned char gUnknown_0892B3BC[];

extern int gUnknown_030031C4;
extern unsigned char gUnknown_03006B1C[];
extern int gUnknown_0300368C[];
extern unsigned short gKeyState[];
extern unsigned int gUnknown_03006B14;
extern int gUnknown_030033F0;
extern unsigned int *gUnknown_03006A1C[];
struct Unk03006A00 {
    int unk0;
    unsigned char unk4;
    unsigned char unk5;
    unsigned char unk6;
    unsigned char unk7;
    int unk8;
    int unkC;
    int unk10;
};

extern struct Unk03006A00 gUnknown_03006A00;
extern unsigned char gUnknown_0300332C[];
extern int gUnknown_03002F24;
extern int gUnknown_03002BE4;
extern unsigned char gUnknown_03002BE0;
extern unsigned int gUnknown_03006A14[];
extern unsigned char gUnknown_030049F0[];
extern unsigned short gUnknown_03002BD8;
extern unsigned char gUnknown_03006690[];

void CpuSet(const void *src, void *dest, unsigned int count);
void *MemCopy(void *dst, const void *src, unsigned int n);
void sub_08000560(void);
void sub_080005BC(unsigned int flags);
void sub_08000630(void);
void sub_080006B0(void);
void sub_08001830(unsigned int);
void sub_08003FCC(int mode);
void sub_080041F8(void);
void sub_080042AC(int);
void sub_08004428(unsigned int *a, unsigned int *b);
void sub_080044A8(unsigned char, unsigned int);
void sub_080045D8(unsigned char, unsigned int);
void sub_080053D4(unsigned int, unsigned int);
void sub_0800554C(unsigned short);
void sub_08005648(unsigned short);
void sub_08005674(int);
void sub_08006DA4(int, int, int);
void sub_08007868(int, int);
void sub_08007908(int, int, int, int);
void sub_08007A08(unsigned short, unsigned short, unsigned short, unsigned short);
void sub_08007BA4(int);
void sub_08008400(void);
void sub_08009F98(const void *, int, int);
void sub_0800A040(void);
void sub_0800A09C(int);
void sub_0800A258(unsigned short *);
void sub_0800A32C(void);
void sub_0800E6A8(void);
void sub_08010FC8(void);
void sub_08012500(void *);
void sub_08013FD4(unsigned int *, unsigned int *, unsigned int *);
void sub_08014EE0(void);
void sub_080155D8(void);
void sub_08015610(int index);
int sub_08018670(int, int);
void sub_080186A8(unsigned short, unsigned short);
void sub_080187F8(unsigned short, int);
void sub_0801A178(int);
void sub_0801A340(void);
void sub_0801A370(int);
void sub_0801A5A4(void);
void sub_0801A6F0(int index);
void sub_0801A768(int a, int b, int c, int d, struct Pair p, int g);
void sub_0801A8C4(unsigned int *);
void sub_0801A934(unsigned int *, unsigned int *, unsigned int *);
void sub_0801AA00(unsigned int *);
void sub_0801AA54(unsigned int *, unsigned int *, unsigned int *);
void sub_0801AAF8(unsigned int *);
void sub_0801AB4C(unsigned int *, unsigned int *, unsigned int *);
void sub_0801C1D8(void);
void sub_0801C210(int);
void sub_0801C5EC(void);
void sub_0801E224(void);
void sub_0801E458(unsigned char);
int sub_0802463C(void);
void sub_08024678(void);
void sub_0802481C(unsigned char *);
void sub_08024D6C(void);
void sub_08024DBC(void);
void sub_0802C7A4(void);
void sub_0802D0C8(void);
void sub_0802D13C(void);
void sub_0803F2F0(void);
void sub_0803F32C(void);
void sub_08046784(unsigned int, unsigned int);

void sub_08023FBC(void)
{
    unsigned short zero;
    int obj;

    sub_0801E224();
    if (gUnknown_030031C4 == 4)
        gUnknown_030031C4 = 0;
    gUnknown_03006B1C[0x2A9] = gUnknown_0804CDC0[gUnknown_0300368C[2]].unk74;
    sub_08001830(1);
    sub_08008400();
    gKeyState[2] = 0;
    gUnknown_03006B14 &= ~8;
    zero = 0;
    CpuSet(&zero, (void *)0x06000000, 0x01008000);

    if (gUnknown_0300368C[1] == 0) {
        gUnknown_03006B1C[0x294] = gUnknown_03006B1C[0x293];
        gUnknown_030033F0 = 0;
        sub_0801C1D8();
        sub_0801A5A4();
        sub_080155D8();
        sub_08015610(0);
        sub_08015610(1);
        sub_08015610(2);
        sub_08015610(3);
        sub_08015610(4);
        sub_08009F98(gUnknown_0892B35C, 0x10, 0x10);
        sub_08009F98(gUnknown_0892B37C, 0x20, 0x10);
        sub_08009F98(gUnknown_0892B39C, 0x30, 0x10);
        sub_08009F98(gUnknown_0892B3BC, 0x40, 0x10);
    } else {
        gUnknown_03006B14 &= ~0x01000000;
    }

    sub_08012500(sub_08024D6C);
    sub_0800554C(0);
    sub_08005648(0x1000);
    sub_0801A178(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk76);
    sub_08024678();
    sub_08005674(3);
    sub_080053D4(3, gUnknown_0804CCAC[0]);
    sub_080053D4(2, *gUnknown_03006A1C[2]);
    sub_080053D4(1, *gUnknown_03006A1C[1]);
    sub_080053D4(0, *gUnknown_03006A1C[0]);
    gUnknown_03006B14 &= ~0x02000000;
    sub_0801E458(0);
    gUnknown_03006A00.unk10 = gUnknown_0300368C[2];
    sub_08018670(6, 0x10);
    sub_080186A8(0xE, 6);
    gUnknown_0300332C[0xBA] = 0;
    gUnknown_0300332C[0xB8] = 1;
    gUnknown_0300332C[0xB9] = 0;

    if (gUnknown_0300368C[1] == 0) {
        sub_0801A768(*gUnknown_03006A1C[0], *gUnknown_03006A1C[2], *gUnknown_03006A1C[1], *gUnknown_03006A1C[3],
                     gUnknown_0804CDC0[gUnknown_0300368C[2]].unk58, 1);
        gUnknown_03002F24 = 0;
        if (gUnknown_0804CDC0[gUnknown_0300368C[2]].unk68 != 0)
            sub_0800A258(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk68);
        sub_0803F2F0();
        MemCopy(gUnknown_0300332C + 0xC8, gUnknown_0300332C + 0xC0, 4);
        sub_0800E6A8();
        sub_0801C5EC();
        gUnknown_03006B1C[0x29C] = 1;
        gUnknown_03006B1C[0x29B] = 1;
        *(int *)(gUnknown_03006B1C + 8) = 0;
        *(int *)(gUnknown_0300332C + 0xB0) = 0;
        gUnknown_03006B1C[0x2A6] = 0;
        sub_08014EE0();
        sub_0801A8C4(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk0);
        sub_0801AA00(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk10);
        sub_0801AAF8(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk20);
        sub_08013FD4(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk40, gUnknown_0804CDC0[gUnknown_0300368C[2]].unk44,
                     gUnknown_0804CDC0[gUnknown_0300368C[2]].unk54);
        sub_0801A934(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk4, gUnknown_0804CDC0[gUnknown_0300368C[2]].unk8,
                     gUnknown_0804CDC0[gUnknown_0300368C[2]].unkC);
        sub_0801AA54(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk14, gUnknown_0804CDC0[gUnknown_0300368C[2]].unk18,
                     gUnknown_0804CDC0[gUnknown_0300368C[2]].unk1C);
        sub_0801AB4C(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk24, gUnknown_0804CDC0[gUnknown_0300368C[2]].unk28,
                     gUnknown_0804CDC0[gUnknown_0300368C[2]].unk2C);
        sub_0801A6F0(0);
        sub_08006DA4(3, 0, 0);
        sub_0802C7A4();
        if (gUnknown_03006B1C[0x293] == 0x23 || gUnknown_03006B1C[0x293] == 0x2B) {
            gUnknown_03006B1C[0x29A] |= 0x80;
            sub_08015610(5);
        }
        sub_080041F8();
        gUnknown_03002BE4 = 0;
        gUnknown_030031C4 = 0;
        gUnknown_03002BE0 = gUnknown_080716E0[gUnknown_03006B1C[0x293]].unk6;
        sub_080042AC(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk50);
        sub_08004428(gUnknown_03006A14, gUnknown_03006A14 + 1);
        obj = sub_0802463C();
        sub_08007868(0, 0);
        sub_08007908(obj, gUnknown_0804B704[0], gUnknown_0804B704[1], 0);
        sub_08007A08(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk6C, gUnknown_0804CDC0[gUnknown_0300368C[2]].unk6E,
                     gUnknown_0804CDC0[gUnknown_0300368C[2]].unk70, gUnknown_0804CDC0[gUnknown_0300368C[2]].unk72);
        gUnknown_030049F0[0x2A2] = 1;
        sub_0802D0C8();
        gUnknown_03006B14 &= ~0x01000000;
        sub_08046784(0, 0);
        sub_080044A8(0, 0);
        sub_080045D8(0, 0);
        if (gUnknown_03002BD8 & 1) {
            sub_080044A8(1, 0);
            sub_080045D8(1, 0);
        }
        gUnknown_03006B1C[0x29A] |= 0x40;
        if (gUnknown_03006B14 & 0x01000000) {
            gUnknown_03006B14 &= ~0x01000000;
        } else {
            gUnknown_03006690[5] = 0xFF;
            sub_0801C210(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk78);
        }
    } else if (gUnknown_0300368C[1] == 2) {
        sub_0801A768(*gUnknown_03006A1C[0], *gUnknown_03006A1C[2], *gUnknown_03006A1C[1], *gUnknown_03006A1C[3],
                     gUnknown_0804CDC0[gUnknown_0300368C[2]].unk58, 0);
        sub_0801A6F0(0);
        gUnknown_03006B14 |= 0x01000000;
        gUnknown_030049F0[0x2A2] = 1;
        sub_08010FC8();
        if (!(gUnknown_03006B14 & 0x00100000))
            sub_08000560();
        else
            sub_080006B0();
        sub_0803F32C();
        sub_080005BC(0x80);
        sub_08000630();
        sub_0800A040();
        gUnknown_03006B14 &= ~0x00080000;
        sub_0800A09C(gUnknown_03006A00.unk0);
        sub_0800A32C();
        sub_08024DBC();
    }

    gUnknown_03006B14 &= ~0x00400000;
    if (gUnknown_0804CDC0[gUnknown_0300368C[2]].unk75 != 0) {
        gUnknown_03006B1C[0x463] = gUnknown_0804CDC0[gUnknown_0300368C[2]].unk75;
        sub_08003FCC(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk75);
    }
    sub_0801A340();
    sub_0801A370(1);
    if ((gUnknown_03006B14 & 0x00100020) != 0x00100020)
        sub_08007BA4(0);
    sub_0802481C(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk60);
    sub_0802481C(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk64);
    if (gUnknown_0300368C[1] == 0)
        sub_08046784(gUnknown_03006B1C[0x281], 1);
    gUnknown_03006B14 &= ~0x10;
    gUnknown_03006A00.unk7 = 0;
    gUnknown_03006B1C[0x29A] &= ~4;
    gUnknown_03006B14 &= ~0x00100000;
    gUnknown_0300368C[1] = 0;
    sub_0802D13C();
    sub_080187F8(0x3F, 2);
}

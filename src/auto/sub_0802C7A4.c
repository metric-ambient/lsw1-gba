void sub_0802C910(void);
void *sub_08047910(void *dest, unsigned char val, unsigned int len);

struct State {
    unsigned char unk000[4];
    int unk004;
    unsigned char unk008[4];
    int unk00C;
    int unk010;
    int unk014;
    unsigned char unk018[0x286 - 0x18];
    unsigned char unk286;
    unsigned char unk287[0x29A - 0x287];
    unsigned char unk29A;
    unsigned char unk29B[2];
    unsigned char unk29D;
    unsigned char unk29E[2];
    unsigned char unk2A0;
    unsigned char unk2A1;
    unsigned char unk2A2[0x44C - 0x2A2];
    unsigned char unk44C[12];
    unsigned char unk458[3];
    unsigned char unk45B;
    unsigned char unk45C;
    unsigned char unk45D[4];
    unsigned char unk461;
    unsigned char unk462;
};

struct Player {
    unsigned char unk00[0x90];
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    unsigned char unkA0[0xAC - 0xA0];
    int unkAC;
    unsigned char unkB0[0xBF - 0xB0];
    unsigned char unkBF;
    unsigned char unkC0[4];
};

extern struct State gUnknown_03006B1C;
extern struct Player gUnknown_0300332C;
extern unsigned int gUnknown_03006B14;

void sub_0802C7A4(void)
{
    unsigned int i;
    unsigned char v;
    unsigned char *p;

    sub_0802C910();
    gUnknown_03006B1C.unk004 = 0;
    gUnknown_03006B1C.unk2A0 = 0;
    gUnknown_03006B1C.unk45B = 0;
    gUnknown_03006B1C.unk45C = 0;
    sub_08047910(gUnknown_03006B1C.unk44C, 0, 12);
    sub_08047910(gUnknown_03006B1C.unk458, 0, 12);
    gUnknown_0300332C.unk90 = 0;
    gUnknown_0300332C.unk94 = 0;
    gUnknown_0300332C.unk98 = 0;
    gUnknown_0300332C.unk9C = 0;
    gUnknown_03006B1C.unk286 = 0;
    gUnknown_03006B1C.unk00C = 0x100;
    gUnknown_03006B1C.unk010 = 0;
    gUnknown_03006B1C.unk014 = 0x200;
    gUnknown_0300332C.unkAC = 0;
    gUnknown_03006B1C.unk29A &= 0x12;
    gUnknown_03006B1C.unk2A1 = 0;
    gUnknown_03006B1C.unk462 = 0;
    gUnknown_03006B1C.unk461 = 0;
    gUnknown_03006B14 &= ~0x180;
    if (gUnknown_03006B1C.unk29D != 0) {
        unsigned char *bf;
        i = 0;
        v = gUnknown_03006B1C.unk29D;
        bf = &gUnknown_0300332C.unkBF;
        p = gUnknown_0300332C.unkC0;
        for (; i < 4; i++) {
            if (*p++ == v)
                *bf = i;
        }
    }
    gUnknown_03006B1C.unk29D = 0;
}

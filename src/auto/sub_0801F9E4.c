struct TableEntry {
    int unk0;
    char pad[8];
    unsigned short unkC;
    char pad2[6];
};

struct MainObj {
    char pad[0x78];
    int unk78[5];
    signed char idx;
    char pad8D[8];
    unsigned char slot;
};

struct Hud {
    unsigned char pad[0xBE];
    unsigned char unkBE;
    unsigned char unkBF;
    unsigned char unkC0[4];
};

struct Gfx {
    unsigned char pad[16];
};

extern struct MainObj *gUnknown_0300699C;
extern struct Hud gUnknown_0300332C;
extern unsigned char gUnknown_03006B1C[];
extern const struct TableEntry gUnknown_0804C7A8[];
extern const int gUnknown_0804C8D4[];
extern const struct Gfx gUnknown_08070A4C[];

int sub_0802D28C(int, int, const void *, int);

void sub_0801F9E4(void)
{
    gUnknown_0300332C.unkBE = gUnknown_0804C7A8[gUnknown_0300699C->idx].unk0;
    gUnknown_0300332C.unkC0[gUnknown_0300699C->slot] = gUnknown_0804C7A8[gUnknown_0300699C->idx].unk0;
    gUnknown_03006B1C[0x29D] = gUnknown_0804C7A8[gUnknown_0300699C->idx].unk0;
    gUnknown_0300699C->unk78[gUnknown_0300699C->slot] =
        sub_0802D28C(gUnknown_0804C8D4[6], gUnknown_0804C8D4[7],
                     &gUnknown_08070A4C[gUnknown_0804C7A8[gUnknown_0300699C->idx].unkC],
                     gUnknown_0300699C->idx + 1);
}

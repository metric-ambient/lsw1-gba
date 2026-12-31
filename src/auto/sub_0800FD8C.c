struct Row {
    unsigned char unk0[0x26];
    unsigned char unk26;
    unsigned char unk27;
    unsigned char unk28;
    unsigned char unk29[0x30 - 0x29];
};

struct State {
    unsigned char unk0[0x64];
    unsigned short unk64;
    unsigned short unk66;
    unsigned short unk68;
    unsigned char unk6A[0xBB - 0x6A];
    unsigned char unkBB;
    unsigned char unkBC[0xBF - 0xBC];
    signed char unkBF;
    unsigned char unkC0[8];
};

extern struct State gUnknown_0300332C;
extern int gUnknown_0300340C;
extern struct Row gUnknown_0804FB00[];

void sub_0800FE18(int, int);
void sub_0800FCBC(int);

void sub_0800FD8C(int arg0, int arg1)
{
    gUnknown_0300332C.unkBB = arg0;
    sub_0800FE18(arg0, gUnknown_0300340C);
    if (arg1 != 0)
        sub_0800FCBC(gUnknown_0300332C.unkC0[gUnknown_0300332C.unkBF]);
    gUnknown_0300332C.unk64 = gUnknown_0804FB00[arg0].unk26;
    gUnknown_0300332C.unk66 = gUnknown_0804FB00[arg0].unk27;
    gUnknown_0300332C.unk68 = gUnknown_0804FB00[arg0].unk28;
}

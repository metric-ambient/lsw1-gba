struct Row {
    unsigned char unk0[0x2C];
    unsigned short unk2C;
    unsigned char unk2E[0x30 - 0x2E];
};

struct State {
    unsigned char unk0[0xAC];
    void *unkAC;
    unsigned char unkB0[0xBB - 0xB0];
    unsigned char unkBB;
};

struct Actor {
    unsigned char pad0[0x58];
    unsigned int unk58;
    unsigned char pad5C[0xBC - 0x5C];
    unsigned short unkBC;
    unsigned char padBE[0xDC - 0xBE];
    unsigned short unkDC;
    unsigned char padDE[0xE0 - 0xDE];
    unsigned char unkE0;
    unsigned char padE1[0xE3 - 0xE1];
    unsigned char unkE3;
    unsigned char padE4[0xF0 - 0xE4];
    unsigned short unkF0;
    unsigned char padF2[0xF9 - 0xF2];
    unsigned char unkF9;
    unsigned char padFA[0xFC - 0xFA];
    unsigned char unkFC;
    unsigned char padFD[0x100 - 0xFD];
    unsigned char unk100;
};

extern struct State gUnknown_0300332C;
extern struct Actor *gUnknown_0300340C;
extern struct Row gUnknown_0804FB00[];

void sub_0800FC24(int);
void *sub_0801C61C(struct Actor *, int);
void sub_0801C19C(void *);

void sub_0800FCBC(int kind)
{
    sub_0800FC24(kind);
    gUnknown_0300340C->unk100 = 0;
    gUnknown_0300340C->unkBC &= ~0x20;
    gUnknown_0300340C->unkFC = 0;
    gUnknown_0300340C->unkF9 = 0xFF;
    gUnknown_0300340C->unkE3 |= 0x10;
    gUnknown_0300340C->unk58 &= ~0x40000;
    gUnknown_0300340C->unkDC = 2;
    gUnknown_0300332C.unkBB = kind;
    gUnknown_0300340C->unkE0 = kind;
    gUnknown_0300340C->unkF0 = gUnknown_0804FB00[kind].unk2C;
    if (kind == 0x32) {
        if (gUnknown_0300332C.unkAC == 0)
            gUnknown_0300332C.unkAC = sub_0801C61C(gUnknown_0300340C, 0x74);
    } else if (gUnknown_0300332C.unkAC != 0) {
        sub_0801C19C(gUnknown_0300332C.unkAC);
        gUnknown_0300332C.unkAC = 0;
    }
}

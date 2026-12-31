struct Vec {
    int x;
    int y;
};

struct Unk030049F0Entry {
    int unk0;
    int unk4;
    unsigned char unk8;
    signed char unk9;
    unsigned char unkA[2];
};

struct Unk030049F0 {
    unsigned char filler0[0x2E0];
    struct Vec unk2E0[4];
    struct Vec unk300[4];
    unsigned char filler320[0x2C];
    struct Unk030049F0Entry unk34C[16];
    unsigned char unk40C;
};

extern struct Unk030049F0 gUnknown_030049F0;

void sub_0801B2C8(int a, int b, unsigned char c);
void sub_0801B4BC(int a, int b, unsigned char c);

void sub_0801B1D0(void)
{
    unsigned int i;

    for (i = 0; i < gUnknown_030049F0.unk40C; i++) {
        if (gUnknown_030049F0.unk34C[i].unk9 == 0)
            sub_0801B2C8(gUnknown_030049F0.unk34C[i].unk0, gUnknown_030049F0.unk34C[i].unk4, gUnknown_030049F0.unk34C[i].unk8);
        else
            sub_0801B4BC(gUnknown_030049F0.unk34C[i].unk0, gUnknown_030049F0.unk34C[i].unk4, gUnknown_030049F0.unk34C[i].unk8);
    }

    gUnknown_030049F0.unk40C = 0;
    gUnknown_030049F0.unk300[0] = gUnknown_030049F0.unk2E0[0];
    gUnknown_030049F0.unk300[1] = gUnknown_030049F0.unk2E0[1];
    gUnknown_030049F0.unk300[2] = gUnknown_030049F0.unk2E0[2];
    gUnknown_030049F0.unk300[3] = gUnknown_030049F0.unk2E0[3];
}

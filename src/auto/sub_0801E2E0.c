typedef struct Slot Slot;
struct Slot {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char pad2[2];
    int unk4;
    int unk8;
    int unkC;
};

extern Slot gUnknown_030067B0[];
void sub_0801E2E0(void)
{
    int i;
    for (i = 0; i <= 6; i++) {
        gUnknown_030067B0[i].unk4 = 0;
        gUnknown_030067B0[i].unk8 = 0;
        gUnknown_030067B0[i].unk1 = 0;
        gUnknown_030067B0[i].unk0 |= 0xff;
        gUnknown_030067B0[i].unkC = 0;
    }
}

#include "functions.h"

struct Unk030049F0 {
    unsigned char unk000[0x248];
    void *unk248;
    void *unk24C;
    void *unk250;
    void *unk254;
    unsigned short *unk258;
    unsigned char unk25C[0xC];
    unsigned short unk268;
    unsigned short unk26A;
    unsigned char unk26C[0x36];
    unsigned char unk2A2;
};

struct Sub1A210Entry {
    int unk0;
    unsigned char *unk4;
};

extern struct Unk030049F0 gUnknown_030049F0;
extern unsigned short *gUnknown_03004C4C;
extern unsigned char gUnknown_03004C93[];
extern struct Sub1A210Entry gUnknown_03004CB0[];

void sub_0801A340(void);

void sub_0801A210(void)
{
    int i;
    unsigned int j;
    unsigned char *flags;

    sub_080137A0(gUnknown_030049F0.unk248, 0xFF, 0x2000);
    sub_080137A0(gUnknown_030049F0.unk24C, 0xFF, 0x1000);
    sub_080137A0(gUnknown_030049F0.unk250, 0xFF, 0x1000);
    sub_080137A0(gUnknown_030049F0.unk254, 0xFF, 0x800);
    gUnknown_030049F0.unk268 = 0x400;
    gUnknown_030049F0.unk26A = 0x200;
    for (i = 0; i <= 0x3FF; i++)
        gUnknown_030049F0.unk258[i] = 0x3FF - i;
    for (i = 0; i <= 0x1FF; i++)
        gUnknown_03004C4C[i] = 0x1FF - i;
    j = 0;
    flags = gUnknown_03004C93;
    for (; j <= 3; j++) {
        if (*(unsigned char *)(j + (unsigned int)flags) != 0) {
            for (i = 0; i <= 0x14; i++) {
                int *px = &gUnknown_03004CB0[j].unk0;
                unsigned char **py = &gUnknown_03004CB0[j].unk4;
                sub_0801B574(*px, (int)(*py + i * 8), 0, 1, j);
            }
        }
    }
    gUnknown_030049F0.unk2A2 = 0;
    sub_0801A340();
}

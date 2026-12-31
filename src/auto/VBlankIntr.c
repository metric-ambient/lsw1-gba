struct Flags {
    unsigned char unk0[6];
    unsigned char unk6;
};

struct Main {
    void (*vblankCallback)(void);
    void (*hblankCallback)(void);
    int unk08[5];
    int frameCount;
    int unk20[3];
    unsigned int frameTick;
    int fpsCount;
    int fps;
    unsigned short unk38;
};

extern void sub_08007134(void);
extern void sub_0800AB3C(void);
extern void sub_0801DFB4(void);
extern void sub_08004158(void);
extern void sub_0801EDD4(void);
extern void sub_0800AAD4(void);
extern void sub_080473F4(void);
extern void sub_0803F3D8(void);
extern int gUnknown_03003670;
extern unsigned int gUnknown_03003674;
extern struct Main *gUnknown_030034A4;
extern int gUnknown_03002DE8;
extern unsigned char *gUnknown_03003778;
extern unsigned char *gUnknown_03003774;
extern unsigned char gUnknown_0300377C[];
extern unsigned char gUnknown_03003F7C[];
extern unsigned char gUnknown_0300477C[];
extern unsigned int gIntrFlags;
extern unsigned char gUnknown_03006690[];
extern unsigned int gUnknown_03006B14;
extern unsigned short gUnknown_03007FF8;

void VBlankIntr(void)
{
    gUnknown_03003670++;
    // FAKE: the nesting counter is re-read from memory after the increment
    if (*(volatile int *)&gUnknown_03003670 == 1) {
        gUnknown_03003674 ^= 1;
        if (gUnknown_030034A4->unk38 != 0 || gUnknown_03002DE8 != 0) {
            sub_08007134();
            gUnknown_03002DE8 = 0;
        }
        if (gUnknown_030034A4->unk38 != 0) {
            if (gUnknown_03003778 == gUnknown_0300377C) {
                volatile unsigned int *dma = (volatile unsigned int *)0x040000D4;
                dma[0] = (unsigned int)(gUnknown_03003F7C + (gUnknown_03003674 << 10));
                dma[1] = 0x07000000;
                dma[2] = 0x84000100;
                dma[2];
            } else {
                volatile unsigned int *dma = (volatile unsigned int *)0x040000D4;
                dma[0] = (unsigned int)(gUnknown_0300377C + (gUnknown_03003674 << 10));
                dma[1] = 0x07000000;
                dma[2] = 0x84000100;
                dma[2];
            }
            gUnknown_0300477C[0x21] = gUnknown_0300477C[0x20];
            gUnknown_0300477C[0x20] = 0;
            sub_0800AB3C();
            gUnknown_03003778 = gUnknown_03003774;
            if (gUnknown_03003774 == gUnknown_0300377C)
                gUnknown_03003774 = gUnknown_03003F7C;
            else
                gUnknown_03003774 = gUnknown_0300377C;
        } else {
            if (gUnknown_03003778 == gUnknown_0300377C) {
                volatile unsigned int *dma = (volatile unsigned int *)0x040000D4;
                dma[0] = (unsigned int)(gUnknown_0300377C + (gUnknown_03003674 << 10));
                dma[1] = 0x07000000;
                dma[2] = 0x84000100;
                dma[2];
            } else {
                volatile unsigned int *dma = (volatile unsigned int *)0x040000D4;
                dma[0] = (unsigned int)(gUnknown_03003F7C + (gUnknown_03003674 << 10));
                dma[1] = 0x07000000;
                dma[2] = 0x84000100;
                dma[2];
            }
        }
        sub_0801DFB4();
        sub_08004158();
        sub_0801EDD4();
        if (gUnknown_030034A4->vblankCallback != 0)
            gUnknown_030034A4->vblankCallback();
        sub_0800AAD4();
        gUnknown_030034A4->unk38 = 0;
        gUnknown_030034A4->frameCount++;
        if (++gUnknown_030034A4->frameTick > 59) {
            gUnknown_030034A4->fps = gUnknown_030034A4->fpsCount;
            gUnknown_030034A4->fpsCount = 0;
            gUnknown_030034A4->frameTick = 0;
        }
        *(volatile unsigned short *)0x04000202 = 1;
        gIntrFlags |= 1;
        // FAKE: the flag byte is accessed as volatile memory
        if (!(((volatile struct Flags *)gUnknown_03006690)->unk6 & 0x80)) {
            // FAKE: the flag byte is accessed as volatile memory
            ((volatile struct Flags *)gUnknown_03006690)->unk6 &= 0xBF;
            sub_080473F4();
        } else {
            // FAKE: the flag byte is accessed as volatile memory
            ((volatile struct Flags *)gUnknown_03006690)->unk6 |= 0x40;
        }
        if (!(gUnknown_03006B14 & 0x4000))
            sub_0803F3D8();
    }
    gUnknown_03003670--;
    *(volatile unsigned short *)0x04000208 = 0;
    // FAKE: the interrupt check flag is accessed as volatile memory
    *(volatile unsigned short *)&gUnknown_03007FF8 |= 1;
    *(volatile unsigned short *)0x04000208 = 1;
}

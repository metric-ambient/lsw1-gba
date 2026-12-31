typedef struct {
    unsigned int unk0;
    unsigned int unk4;
} Ent8;

typedef struct {
    Ent8 a[128];
    Ent8 b[128];
} Tbl;

extern Tbl gUnknown_0300377C;
extern Tbl gUnknown_03003F7C;
extern Ent8 gUnknown_0804BE9C;
extern unsigned int gUnknown_03003774;
extern unsigned char gUnknown_0300477C[];

void sub_08015258(void)
{
    int i;
    volatile unsigned int *dma;
    for (i = 0; i < 128; i++) {
        gUnknown_0300377C.a[i] = gUnknown_0804BE9C;
        gUnknown_0300377C.b[i] = gUnknown_0804BE9C;
        gUnknown_03003F7C.a[i] = gUnknown_0804BE9C;
        gUnknown_03003F7C.b[i] = gUnknown_0804BE9C;
    }
    dma = (volatile unsigned int *)0x040000D4;
    dma[0] = gUnknown_03003774;
    dma[1] = 0x07000000;
    dma[2] = 0x84000100;
    dma[2];
    gUnknown_0300477C[0x20] = 0;
}

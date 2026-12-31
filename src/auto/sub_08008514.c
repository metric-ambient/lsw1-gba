#include "functions.h"
#include "globals.h"

struct BgInfo {
    unsigned int unk0 : 2;
    unsigned int charBase : 2;
};

struct Anim {
    unsigned char unk0[4];
    int size;
};

typedef struct {
    unsigned char flags;
    unsigned char unk1[3];
    unsigned short tile;
    unsigned char unk6[2];
    struct Anim *anim;
    struct BgInfo *bg;
} Item;

struct Dma {
    const void *src;
    void *dst;
    unsigned int cnt;
};

extern Item gUnknown_03002E74[];
extern unsigned char *gUnknown_03002EB4[];
extern unsigned char gUnknown_03004C97[];

extern int sub_0801A674(int tile, int bg);

void sub_08008514(void)
{
    unsigned int i;
    unsigned int j;
    unsigned int size;
    unsigned int bg;
    unsigned int tile;
    int slot;

    for (i = 0; i < gUnknown_03002E70; i++) {
        if (gUnknown_03002E74[i].flags & 4) {
            size = gUnknown_03002E74[i].anim->size;
            if (gUnknown_03002E74[i].flags & 8) {
                volatile unsigned int *dma = (volatile unsigned int *)0x040000D4;
                dma[0] = (unsigned int)gUnknown_03002EB4[i];
                dma[1] = gUnknown_03002E74[i].bg->charBase * 0x4000 + 0x06000000 + gUnknown_03002E74[i].tile * 32;
                dma[2] = (size >> 1) | 0x80000000;
                dma[2];
            } else {
                bg = *(gUnknown_03002E74[i].bg->charBase + gUnknown_03004C97);
                tile = gUnknown_03002E74[i].tile;
                for (j = 0; j < size >> 5; j++) {
                    slot = sub_0801A674(tile + j, bg);
                    if (slot != 0xFFFF) {
                        volatile unsigned int *dma = (volatile unsigned int *)0x040000D4;
                        dma[0] = (unsigned int)(gUnknown_03002EB4[i] + j * 32);
                        dma[1] = gUnknown_03002E74[i].bg->charBase * 0x4000 + 0x06000000 + slot * 32;
                        dma[2] = 0x80000010;
                        dma[2];
                    }
                }
            }
            gUnknown_03002E74[i].flags &= ~4;
        }
    }
}

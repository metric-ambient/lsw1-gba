#include "globals.h"

extern int gUnknown_030031C4;
extern unsigned char *gUnknown_03002C00;
extern unsigned char *gUnknown_03002C04[];
extern unsigned char gUnknown_03002C34[];
extern unsigned char gUnknown_03002C48;
extern unsigned char *gUnknown_03002BE8;
extern unsigned char *gUnknown_03002BE4;
extern const unsigned char gUnknown_08048500[];
extern void (*const gUnknown_08048244[])(unsigned char *);

void sub_080045D8(int script, unsigned int resume)
{
    unsigned char *pos;
    unsigned char *ins;
    unsigned char len;
    int cur;
    unsigned short *offsets;
    unsigned char *base;

    if (gUnknown_030031C4 == 4)
        return;
    gUnknown_030031C8 = script;
    if (gUnknown_030031C4 == 2)
        gUnknown_030031C4 = 3;
    else
        gUnknown_030031C4 = 0;

    do {
        gUnknown_03002BDC = gUnknown_030031C8;
        gUnknown_030031C8 = 0xFF;
        if (resume) {
            resume = 0;
            pos = gUnknown_03002C04[gUnknown_03002C48 + 1];
        } else {
            base = gUnknown_03002C00;
            cur = gUnknown_03002BDC * 2;
            offsets = (unsigned short *)(base + 2);
            pos = base + *(unsigned short *)((unsigned char *)offsets + cur);
        }
        do {
            ins = pos;
            if (*(int *)ins == 0) {
                len = gUnknown_08048500[0];
            } else {
                gUnknown_03002BE8 = ins + gUnknown_08048500[*(int *)ins];
                if (gUnknown_030031C4 == 1)
                    gUnknown_03002BEC = *(int *)ins;
                gUnknown_08048244[*(int *)ins](ins);
                len = gUnknown_08048500[*(int *)ins];
            }
            pos += len;
            if (gUnknown_030031C8 != 0xFF && gUnknown_030031C8 != 0xFE && *(int *)ins != 0x2B) {
                gUnknown_03002C48++;
                gUnknown_03002C34[gUnknown_03002C48] = script;
                gUnknown_03002C04[gUnknown_03002C48] = pos;
            }
        } while (gUnknown_030031C8 == 0xFF && *(int *)ins != 0 && gUnknown_030031C4 != 2);
    } while (gUnknown_030031C8 != 0xFF && gUnknown_030031C8 != 0xFE);

    if (gUnknown_030031C4 == 2 && gUnknown_03002BE4 == 0)
        gUnknown_03002BE4 = pos;
    if (gUnknown_030031C8 == 0xFE) {
        gUnknown_03002C48 = 0;
    } else if (*(int *)ins == 0 && gUnknown_03002C48 != 0) {
        gUnknown_03002C48--;
        sub_080045D8(gUnknown_03002C34[gUnknown_03002C48 + 1], 1);
    }
    if (*(int *)ins == 0 && gUnknown_030031C4 == 3)
        gUnknown_030031C4 = 2;
}

#include "functions.h"

extern int gUnknown_030031C4;
extern unsigned char *gUnknown_03002BE4;
extern unsigned char gUnknown_03002BDC;
extern unsigned char gUnknown_030031C8;
extern unsigned int gUnknown_03002C00;
extern unsigned char gUnknown_03002C48;
extern unsigned char *gUnknown_03002BE8;
extern unsigned char gUnknown_03002BEC;
extern unsigned char gUnknown_03002C34[];
extern unsigned char *gUnknown_03002C04[];
extern const unsigned char gUnknown_08048500[];
extern void (*const gUnknown_08048244[])(unsigned char *);

void sub_080047B4(void)
{
    unsigned char *pc;
    unsigned char *op;
    int len;
    unsigned int base;
    unsigned int off;
    unsigned int t;

    if (gUnknown_030031C4 == 4)
        return;
    gUnknown_030031C4 = 1;
    pc = gUnknown_03002BE4;
    do
    {
        if (pc != gUnknown_03002BE4)
        {
            gUnknown_03002BDC = gUnknown_030031C8;
            gUnknown_030031C8 = 0xff;
            base = gUnknown_03002C00;
            off = gUnknown_03002BDC * 2;
            t = base + 2;
            t += off;
            pc = (unsigned char *)(*(unsigned short *)t + base);
        }
        do
        {
            op = pc;
            if (*(int *)op == 0)
            {
                len = gUnknown_08048500[0];
            }
            else
            {
                gUnknown_03002BE8 = op + gUnknown_08048500[*(int *)op];
                if (gUnknown_030031C4 == 1)
                    gUnknown_03002BEC = *(int *)op;
                gUnknown_08048244[*(int *)op](op);
                len = gUnknown_08048500[*(int *)op];
            }
            pc += len;
            if (gUnknown_030031C8 != 0xff && *(int *)op != 0x2b)
            {
                gUnknown_03002C48++;
                gUnknown_03002C34[gUnknown_03002C48] = gUnknown_03002BDC;
                gUnknown_03002C04[gUnknown_03002C48] = pc;
            }
        } while (gUnknown_030031C8 == 0xff && *(int *)op != 0 && gUnknown_030031C4 != 2);
    } while (gUnknown_030031C8 != 0xfe && gUnknown_030031C8 != 0xff);
    if (gUnknown_030031C4 == 2)
        gUnknown_03002BE4 = pc;
    else
        gUnknown_03002BE4 = 0;
    if (gUnknown_030031C8 == 0xfe)
        gUnknown_03002C48 = 0;
    else if (*(int *)op == 0 && gUnknown_03002C48 != 0) {
        gUnknown_03002C48--;
        sub_080045D8(gUnknown_03002C34[gUnknown_03002C48 + 1], 1);
    }
}

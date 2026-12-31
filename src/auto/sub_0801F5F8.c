#include "functions.h"

unsigned char *sub_0802D28C(int, int, const void *, int);
void sub_08009F98(const void *, int, int);

struct TableEntry {
    char pad[8];
    unsigned short unk8;
    unsigned short unkA;
    unsigned short unkC;
    char pad2[6];
};

struct MainObj {
    unsigned char *a[15];
    unsigned char *b[15];
};

extern struct MainObj *gUnknown_0300699C;
extern const struct TableEntry gUnknown_0804C7A8[];
extern const unsigned char gUnknown_08070A4C[];
extern const void *const gUnknown_0807126C[];
extern unsigned char gUnknown_03000088[];
extern unsigned char gUnknown_03000098[];

void sub_0801F5F8(void)
{
    unsigned int i;

    for (i = 0; i <= 14; i++) {
        if (sub_0802C9D4(i) != 0) {
            int x = gUnknown_0804C7A8[i].unk8;
            int y = gUnknown_0804C7A8[i].unkA + 0xA0;
            gUnknown_0300699C->a[i] = sub_0802D28C(x, y,
                gUnknown_08070A4C + gUnknown_0804C7A8[i].unkC * 16, i + 1);
            if (sub_0802CA5C(i) == 0) {
                unsigned char *p = sub_0802D28C(x, y, gUnknown_03000098, 0);
                gUnknown_0300699C->b[i] = p;
                p[0xBF] = 0;
            }
        } else {
            gUnknown_0300699C->a[i] = sub_0802D28C(gUnknown_0804C7A8[i].unk8,
                gUnknown_0804C7A8[i].unkA + 0xA0, gUnknown_03000088, 0);
        }
        sub_08009F98(gUnknown_0807126C[gUnknown_0804C7A8[i].unkC], (i + 1) * 16, 0x10);
    }
}

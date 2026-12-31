#include "functions.h"

typedef struct {
    void *object;
    int value1;
    int value2;
} Camera;

extern unsigned int gUnknown_0804C91C;
extern unsigned int gUnknown_0804C920;
extern const unsigned char gUnknown_08E00A38[];
extern Camera gUnknown_030069AC;
extern unsigned char gUnknown_030000A8[];
extern int gUnknown_0300368C[];

void sub_08009F98(int a, int b, int c);
void *sub_0802D28C(int arg0, int arg1, int arg2, int arg3);

void sub_0801FF78(void)
{
    unsigned int pal;

    sub_0801E224();
    sub_0801E458(0);
    sub_0800554C(0);
    sub_08005648(0x1000);
    sub_080053D4(0, gUnknown_0804C91C);
    pal = gUnknown_0804C920;
    sub_080053D4(1, pal);
    sub_08005674(1);
    sub_08005674(0);
    sub_08005870(0, 0, 0, 0x20, 0x40, 0);
    sub_08005870(1, 0, 0, 0x20, 0x40, 0);
    sub_0800E9B4(pal);
    sub_08006AF0(0, 0, 0);
    sub_08006AF0(1, 0, 0);
    sub_08009F98((int)gUnknown_08E00A38, 0, 0x10);
    gUnknown_030069AC.value1 = 0;
    gUnknown_030069AC.object = sub_0802D28C(0x3c, 3, (int)gUnknown_030000A8, 0);
    gUnknown_0300368C[4] = 0;
    sub_08020208();
    sub_080187F8(0x3f, 2);
}

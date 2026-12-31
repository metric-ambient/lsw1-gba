#include "functions.h"

struct Camera
{
    void *object;
    int value1;
    int value2;
};

extern struct Camera gUnknown_030069AC;

void sub_080202AC(unsigned char flag)
{
    gUnknown_030069AC.value2 += flag ? -8 : 8;
    gUnknown_030069AC.value2 %= 512;
    sub_08006988(1, 0, gUnknown_030069AC.value2 << 16);
    sub_08006988(0, 0, gUnknown_030069AC.value2 << 16);
}

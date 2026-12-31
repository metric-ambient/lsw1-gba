#include "functions.h"

void sub_08000F78(int *arg0, int arg1, int arg2, int arg3);
void sub_08023C84(void);

void sub_08023B24(int *o)
{
    sub_08000F78(o, o[0xC / 4], o[0x10 / 4] + 0xA00000, 0x14);
    o[0x60 / 4] = (int)sub_08023C84;
}

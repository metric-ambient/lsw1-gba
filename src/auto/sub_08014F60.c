#include "globals.h"
extern unsigned int gUnknown_030036E4[];
void sub_08014F60(unsigned int a)
{
    int i;
    for (i = 0; i < gUnknown_03003764; i++) {
        while (gUnknown_030036E4[i] == a) {
            gUnknown_030036E4[i] = gUnknown_030036E4[gUnknown_03003764 - 1];
            gUnknown_030036E4[gUnknown_03003764 - 1] = 0;
            gUnknown_03003764--;
        }
    }
}

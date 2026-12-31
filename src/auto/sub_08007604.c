#include "globals.h"

void sub_08007604(void)
{
    unsigned int i;

    for (i = 0; i < 4; i++) {
        unsigned short *bg = (unsigned short *)&gUnknown_03002C54[i * 100];

        if (bg[0x20] & 0x8000) {
            if (bg[0x20] & 0x200)
                ((volatile unsigned short *)0x04000008)[i] = bg[0];
        }
    }
}

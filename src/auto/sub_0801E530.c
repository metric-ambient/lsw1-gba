#include "functions.h"

extern unsigned char gUnknown_03006824[];

int sub_080441E4_from_thumb(unsigned char *map, unsigned int count, int start);

int sub_0801E530(int dest, int size, int mode)
{
    unsigned int count;
    int index;

    if (mode == 0)
        count = (unsigned int)size / 64;
    else
        count = (unsigned int)size / 32;
    index = sub_080441E4_from_thumb(gUnknown_03006824, count, 0);
    if (index != 0xffff) {
        sub_0801E770(index, count);
        if (dest != 0) {
            if (mode == 0)
                sub_0801E6E4((void *)dest, index);
            else
                sub_0801E6E4((void *)dest, index);
        }
    }
    return index;
}

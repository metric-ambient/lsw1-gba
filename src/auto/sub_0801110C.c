#include "functions.h"

struct Party {
    unsigned char filler0[0xBF];
    signed char cur;
    unsigned char ids[4];
    unsigned char extra[4];
};

extern struct Party gUnknown_0300332C;

void sub_0801110C(unsigned int id)
{
    int found = -1;
    unsigned int i;
    unsigned int j;

    for (i = 0; i <= 3 && found == -1; i++) {
        if (gUnknown_0300332C.ids[i] == id) {
            if (i == gUnknown_0300332C.cur)
                sub_0800FEB8(1, 0);
            gUnknown_0300332C.ids[i] = 0x69;
            found = i;
        }
    }
    if (found == -1)
        return;
    for (i = 0; i <= 2; i++) {
        if (gUnknown_0300332C.ids[i] == 0x69) {
            if (gUnknown_0300332C.cur >= i)
                gUnknown_0300332C.cur--;
            for (j = i; j <= 2; j++) {
                gUnknown_0300332C.ids[j] = gUnknown_0300332C.ids[j + 1];
                gUnknown_0300332C.extra[j] = gUnknown_0300332C.extra[j + 1];
            }
            gUnknown_0300332C.ids[3] = 0x69;
            gUnknown_0300332C.extra[3] = 0;
        }
    }
}

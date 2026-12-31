#include "functions.h"

struct Entry {
    unsigned int unk0 : 8;
    unsigned int state : 2;
    unsigned int unk1 : 22;
    unsigned int unk4;
};

extern struct Entry *gUnknown_03003774;

int sub_0801516C(void)
{
    unsigned char i;
    for (i = 0; i < 128; i++) {
        struct Entry *p = gUnknown_03003774;
        p += i;
        if (p->state == 2) {
            sub_08015488(i);
            return i;
        }
    }
    return 0xff;
}

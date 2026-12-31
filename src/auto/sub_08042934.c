#include "functions.h"

struct Entry080716E0 {
    unsigned char id;
    unsigned char unk1[7];
};

extern const struct Entry080716E0 gUnknown_080716E0[];

unsigned int sub_08042934(unsigned char id)
{
    unsigned int i;
    const struct Entry080716E0 *p;

    for (i = 0, p = gUnknown_080716E0; i <= 0x36; i++) {
        if (id == (p++)->id)
            return (unsigned char)i;
    }
    return 0;
}

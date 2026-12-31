#include "functions.h"

struct Node {
    unsigned char unk0[0x58];
    unsigned int unk58;
};

void sub_0800D514(unsigned char *p)
{
    struct Node *e = (struct Node *)sub_08004A5C(p[4], p[5]);
    sub_0803EE4C(e);
    e->unk58 |= 8;
}

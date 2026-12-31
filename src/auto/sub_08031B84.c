#include "functions.h"

struct unk {
    unsigned char pad0[0xe2];
    unsigned char unkE2;
    unsigned char padE3[0x39];
    unsigned short unk11C;
};

void sub_080020FC(struct unk *obj, int val);
void sub_08036AF0(unsigned int obj, unsigned int val);

void sub_08031B84(struct unk *p)
{
    unsigned int state = p->unkE2;

    switch (state) {
    case 0:
        sub_080020FC(p, 0x24);
        break;
    case 0x24:
        if (p->unk11C == 0)
            sub_08036AF0((unsigned int)p, 0);
        p->unk11C--;
        break;
    default:
        sub_0803ABE0(p);
    }
}

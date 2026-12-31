#include "functions.h"

struct Obj
{
    unsigned char unk00[0xDC];
    unsigned short unkDC;
    unsigned char unkDE[4];
    unsigned char unkE2;
};

void sub_0803AB84(struct Obj *obj)
{
    unsigned int state = obj->unkE2;

    switch (state) {
    case 0:
        sub_080020FC(obj, 0x1b);
        break;
    case 0x1b:
        if (obj->unkDC == 0)
            sub_08036AF0(obj, 0);
        obj->unkDC--;
        break;
    default:
        sub_0803ABE0(obj);
        break;
    }
}

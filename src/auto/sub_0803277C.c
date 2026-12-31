#include "functions.h"

typedef struct Obj Obj;
struct Obj {
    unsigned char pad0[0x58];
    unsigned int unk58;
    unsigned char pad5C[0xE2 - 0x5C];
    unsigned char unkE2;
};

extern void sub_080020FC(void *obj, int val);
extern void sub_08036AF0(void *obj, unsigned int val);

void sub_0803277C(Obj *obj)
{
    switch (obj->unkE2) {
    case 0:
        sub_080020FC(obj, 0x2E);
        sub_08037798(obj, 5);
        obj->unk58 &= ~0x40000;
        break;
    case 0x2E:
        if (!(obj->unk58 & 0x40000))
            break;
        sub_08036AF0(obj, 0);
        break;
    default:
        sub_0803ABE0(obj);
        break;
    }
}

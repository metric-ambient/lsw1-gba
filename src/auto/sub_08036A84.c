#include "functions.h"

typedef struct Obj Obj;
struct Obj {
    unsigned char pad0[0xF2];
    unsigned short unkF2;
    unsigned char padF4[0x113 - 0xF4];
    unsigned char unk113;
    unsigned char unk114;
};

extern unsigned char *const gUnknown_08056C8C[];
int sub_08036A84(Obj *obj)
{
    unsigned char *script = gUnknown_08056C8C[obj->unk113];
    unsigned char idx = obj->unk114;
    unsigned char c = script[idx];
    obj->unk114 = idx + 1;
    if (c == 0x23) {
        obj->unkF2 &= 0xEFFF;
        return 1;
    }
    sub_08036A08(obj, c);
    return 0;
}

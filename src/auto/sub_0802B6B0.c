#include "functions.h"

struct UnkObj {
    unsigned char unk0[0x5C];
    unsigned char unk5C;
};

int sub_0802B6B0(void *p)
{
    struct UnkObj *obj = p;
    int result = 0;
    if ((unsigned char)(obj->unk5C - 0x18) <= 2 || obj->unk5C == 0x28 || obj->unk5C == 0x29) {
        result = 1;
    }
    return result;
}

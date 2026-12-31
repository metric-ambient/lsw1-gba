#include "functions.h"

struct Obj {
    unsigned char unk00[0x30];
    unsigned char unk30;
    unsigned char unk31;
    unsigned char unk32;
    unsigned char unk33;
    unsigned char unk34;
    unsigned char unk35;
};

int sub_0801D910(struct Obj *obj)
{
    if (obj->unk30 > obj->unk33) {
        if (obj->unk33 + obj->unk35 >= obj->unk30)
            return 0;
        obj->unk35++;
        sub_0801DE20(obj);
        return 1;
    }
    obj->unk35 = 0;
    return 0;
}

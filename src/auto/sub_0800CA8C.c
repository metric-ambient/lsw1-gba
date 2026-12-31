#include "functions.h"

struct Obj
{
    unsigned char unk00[0x5F];
    unsigned char unk5F;
    unsigned char unk60[0x98];
    unsigned char unkF8;
};

extern const unsigned char gUnknown_08047FE4[];

void sub_0800CA8C(unsigned char *args)
{
    struct Obj *obj = (struct Obj *)sub_08004A5C(args[4], args[5]);
    if (obj != 0) {
        sub_080020FC(obj, 0x46);
        obj->unkF8 = args[6];
        obj->unk5F = gUnknown_08047FE4[args[7]];
        sub_08010468(obj);
    }
}

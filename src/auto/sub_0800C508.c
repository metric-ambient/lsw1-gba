#include "functions.h"

struct Obj0800C508 {
    unsigned char pad0[0x115];
    unsigned char unk115;
    unsigned char unk116;
    unsigned char unk117;
};

void sub_0800C508(unsigned char *msg)
{
    struct Obj0800C508 *obj = (struct Obj0800C508 *)sub_08004A5C(msg[4], msg[5]);

    if (obj != 0) {
        obj->unk116 = msg[6];
        obj->unk115 = msg[6];
        obj->unk117 = msg[8];
    }
}

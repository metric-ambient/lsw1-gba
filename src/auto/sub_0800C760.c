#include "functions.h"

struct Obj0800C760 {
    unsigned char unk0[0x68];
    unsigned char *unk68;
    unsigned char unk6C[0x94 - 0x6c];
    unsigned char unk94;
    unsigned char unk95[0xd4 - 0x95];
    unsigned int unkD4;
    unsigned char unkD8[0xe2 - 0xd8];
    unsigned char type;
    unsigned char flags;
};

void sub_0802E2CC(struct Obj0800C760 *);
void sub_080020FC(struct Obj0800C760 *, int);

void sub_0800C760(unsigned char *spawn)
{
    struct Obj0800C760 *obj = (struct Obj0800C760 *)sub_08004A5C(spawn[4], spawn[5]);

    if (obj != 0) {
        sub_08010FC8();
        sub_08007868(0, 0);
        sub_0802E2CC(obj);
        obj->unkD4 |= 0; // FAKE: no-op flag update; the ROM forms the 0x94 address as 0xd4 - 0x40, so field 0xd4 is touched here (likely a flag macro whose value is 0)
        obj->unk94 = 1;
        if (obj->unk68 != 0)
            obj->unk68[0x94] = 1;
        if (obj->type == 8 || obj->type == 0x45 || obj->type == 0x46) {
            sub_080020FC(obj, 2);
            obj->flags |= 0x10;
        }
    }
}

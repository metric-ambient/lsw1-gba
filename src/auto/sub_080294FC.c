#include "functions.h"

typedef struct Obj Obj;
struct Obj {
    unsigned char _00[0x58];
    unsigned int flags;
    unsigned int unk5C;
    void (*state)(void *arg0);
    unsigned char _64[0xDC - 0x64];
    unsigned short timer;
};

extern Obj **gUnknown_03006AF4;
extern int gUnknown_0804EC84[];

void sub_0802949C(void *arg0);

void sub_080294FC(void *arg0)
{
    Obj *obj = arg0;

    if (obj->timer == 0) {
        if (gUnknown_03006AF4[11]->flags & 1) {
            sub_08000D7C(obj, (gUnknown_0804EC84[0x45] + 0x22) << 16, (gUnknown_0804EC84[0x46] + 0x14) << 16);
        } else if (gUnknown_03006AF4[12]->flags & 1) {
            sub_08000D7C(obj, (gUnknown_0804EC84[0x4B] + 0x22) << 16, (gUnknown_0804EC84[0x4C] + 0x14) << 16);
        } else if (gUnknown_03006AF4[13]->flags & 1) {
            sub_08000D7C(obj, (gUnknown_0804EC84[0x51] + 0x22) << 16, (gUnknown_0804EC84[0x52] + 0x14) << 16);
        } else if (gUnknown_03006AF4[14]->flags & 1) {
            sub_08000D7C(obj, (gUnknown_0804EC84[0x57] + 0x22) << 16, (gUnknown_0804EC84[0x58] + 0x14) << 16);
        }
        obj->timer = 10;
        obj->state = sub_0802949C;
    } else {
        obj->timer--;
    }
}

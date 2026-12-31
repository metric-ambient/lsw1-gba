#include "functions.h"
#include "globals.h"

struct Object {
    unsigned char unk00[0x5C];
    unsigned char unk5C;
    unsigned char unk5D[0x87];
    unsigned char unkE4;
};

extern struct Object *sub_08000234(void);

void *sub_080001F8(int type)
{
    struct Object *obj = sub_08000234();

    if (obj != 0) {
        obj->unk5C = type;
        obj->unkE4 = 0;
    }
    return obj;
}

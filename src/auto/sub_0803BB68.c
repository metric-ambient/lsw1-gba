#include "functions.h"

struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[8];
    int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned char unk14[0x5F - 0x14];
    unsigned char angle;
    unsigned char unk60[0x71 - 0x60];
    signed char unk71;
    signed char unk72;
    signed char unk73;
};

extern int gUnknown_0804BA04[];
int sub_08014354(struct Vec pos);

int sub_0803BB68(struct Obj *obj)
{
    struct Vec pos;

    pos.x = obj->unkC + sub_08012EC8(gUnknown_0804BA04[~(obj->angle + 0x40) & 0xFF], obj->unk8);
    pos.y = obj->unk10 + sub_08012EC8(gUnknown_0804BA04[255 - obj->angle], obj->unk8);
    switch (((obj->angle + 0x10) & 0xFF) >> 5) {
    case 0:
        pos.x = (unsigned int)pos.x >> 16;
        pos.y = ((unsigned int)pos.y >> 16) + obj->unk72;
        break;
    case 1:
        pos.x = ((unsigned int)pos.x >> 16) + obj->unk71;
        pos.y = ((unsigned int)pos.y >> 16) + obj->unk72;
        break;
    case 2:
        pos.x = ((unsigned int)pos.x >> 16) + obj->unk71;
        pos.y = (unsigned int)pos.y >> 16;
        break;
    case 3:
        pos.x = ((unsigned int)pos.x >> 16) + obj->unk71;
        pos.y = ((unsigned int)pos.y >> 16) + obj->unk73;
        break;
    case 4:
        pos.x = (unsigned int)pos.x >> 16;
        pos.y = ((unsigned int)pos.y >> 16) + obj->unk73;
        break;
    case 5:
        pos.x = ((unsigned int)pos.x >> 16) - obj->unk71;
        pos.y = ((unsigned int)pos.y >> 16) + obj->unk73;
        break;
    case 6:
        pos.x = ((unsigned int)pos.x >> 16) - obj->unk71;
        pos.y = (unsigned int)pos.y >> 16;
        break;
    case 7:
        pos.x = ((unsigned int)pos.x >> 16) - obj->unk71;
        pos.y = ((unsigned int)pos.y >> 16) + obj->unk72;
        break;
    }
    return sub_08014354(pos);
}

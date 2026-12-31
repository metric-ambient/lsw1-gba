#include "functions.h"

struct Actor {
    unsigned char pad0[0x58];
    unsigned int unk58;
    unsigned char pad5C[0xDC - 0x5C];
    unsigned short unkDC;
    unsigned char padDE[0xE2 - 0xDE];
    unsigned char unkE2;
    unsigned char padE3[0xF9 - 0xE3];
    unsigned char unkF9;
};

void sub_080020FC(struct Actor *, int);
void sub_08000F24(struct Actor *);
void *sub_08033374(struct Actor *, int);
void sub_08036AF0(struct Actor *, int);

void sub_080327EC(struct Actor *obj)
{
    switch ((unsigned int)obj->unkE2) {
    case 0:
        sub_0802AF4C(obj);
        sub_080020FC(obj, 0x4A);
        obj->unkDC = RandomRange(15, 30);
        obj->unk58 &= ~0x40000;
        sub_08000F24(obj);
        break;
    case 0x4A:
        obj->unkDC--;
        sub_0802AF4C(obj);
        if (obj->unkDC == 0) {
            sub_080020FC(obj, 0x4B);
            obj->unkDC = 50;
            sub_08033374(obj, 0x4A);
            obj->unkF9 = 0;
        }
        break;
    case 0x4B:
        if (--obj->unkDC == 0) {
            sub_080020FC(obj, 0x4C);
            obj->unkDC = 10;
        }
        break;
    case 0x4C:
        if (--obj->unkDC == 0)
            sub_08036AF0(obj, 0);
        break;
    default:
        sub_0803ABE0(obj);
        break;
    }
}

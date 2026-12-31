#include "functions.h"

struct Vec {
    int x;
    int y;
};

void *sub_0802F598(char *arg0, struct Vec pos, int arg3, int arg4, int arg5, void **arg6, int arg7)
{
    char *obj;
    unsigned char *statusByte;
    unsigned char *flagByte;
    int mask;
    int temp;
    void *head;

    obj = sub_080001F8(0);
    *(int *)(obj + 0x58) = 0x19;
    sub_08000D7C(obj, pos.x, pos.y);
    if (arg3 & 1) {
        *(unsigned char *)(obj + 0xb3) |= 0x20;
    }
    if (arg3 & 2) {
        *(unsigned char *)(obj + 0xb3) |= 0x10;
    }
    *(int *)(obj + 0x64) = 0;
    statusByte = (unsigned char *)obj + 0xb1;
    mask = -13;
    *statusByte &= mask;
    temp = 0x21;
    *statusByte &= -temp;
    flagByte = (unsigned char *)obj + 0xb5;
    *flagByte &= mask;
    *flagByte |= 4;
    *flagByte &= 0xf;
    *flagByte |= 0x10;
    *(unsigned char *)(obj + 0xbf) = 0x80;
    *(void (**)(void *))(obj + 0x60) = sub_0802FAD0;
    *(unsigned char *)(obj + 0xe0) = arg5;
    *(short *)(obj + 0xdc) = arg7;
    *(int *)(obj + 0xf0) = pos.x - *(int *)(arg0 + 0xc);
    *(int *)(obj + 0xf4) = pos.y - *(int *)(arg0 + 0x10);
    head = *arg6;
    if (head != 0) {
        *(void **)((char *)head + 0xec) = obj;
    }
    *arg6 = obj;
    *(void **)(obj + 0xec) = 0;
    return obj;
}

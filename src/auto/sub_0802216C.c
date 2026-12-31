#include "functions.h"

struct S069F0 {
    int unk0;
    signed char unk4;
    unsigned char pad[3];
    int arr[3];
};

extern struct S069F0 *gUnknown_030069F0;

int sub_0802D408(int id, int x, int y, int arg3);

void sub_0802216C(void)
{
    unsigned int i = 0;

    do {
        sub_0800EABC(2, 9, 0, 0);
        gUnknown_030069F0->arr[i] = sub_0802D408(i + 22, i * 80 + 30, 0x8e, 1);
        i++;
    } while (i <= 2);
    sub_08022110();
}

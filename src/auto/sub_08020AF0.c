#include "functions.h"

struct Obj20AF0 {
    unsigned char pad0[0x58];
    int unk58;
};

extern const unsigned char gUnknown_0804CB34[];

void sub_08020AF0(struct Obj20AF0 **out, unsigned int count)
{
    const void *v = gUnknown_0804CB34;
    unsigned int i;

    for (i = 0; i < count; i++) {
        v = gUnknown_0804CB34;
        out[i] = sub_0801D35C(&v);
        out[i]->unk58 = 0x20000;
    }
}

#include "functions.h"

struct Entry8 {
    unsigned char unk0[3];
    unsigned char unk3;
    unsigned int unk4;
};

struct Table {
    unsigned int count;
    struct Entry8 entries[1];
};

unsigned int sub_08004F2C(unsigned char *base, unsigned int dst, unsigned char idx)
{
    unsigned int ofs;
    unsigned char *p;
    struct Table *src;
    unsigned char count;
    unsigned char i;

    ofs = idx * 2;
    p = base + 2;
    src = (struct Table *)(base + *(unsigned short *)(p + ofs));
    count = *(unsigned char *)src;
    ((struct Table *)dst)->count = count;
    for (i = 0; i < count; i++)
        ((struct Table *)dst)->entries[i] = src->entries[i];
    dst = dst + 4 + count * 8;
    return dst;
}

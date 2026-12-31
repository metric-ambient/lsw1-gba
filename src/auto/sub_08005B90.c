#include "globals.h"

void CpuSet(const void *src, void *dest, unsigned int count);
int sub_08005DCC(unsigned char *info, int pal, int count);
void sub_080072A4(unsigned char *info, void *src, int size, void *dst);

int sub_08005B90(int bg, unsigned char *info, unsigned short tile, unsigned short pal)
{
    unsigned short *map = 0;
    unsigned char *layer = gUnknown_03002C54 + bg * 100;
    unsigned short *data = (unsigned short *)(info + 2);
    unsigned char *dst;
    unsigned short n;

    data = (unsigned short *)((unsigned char *)data + sub_08005DCC(info, pal, 16));
    if (info[0] & 4) {
        n = *data++;
        CpuSet(data, (void *)0x06000000, n >> 1);
    }
    if (info[0] & 0x10) {
        if (info[0] & 8) {
            int size;
            map = data;
            size = map[0] * map[1];
            if (size & 1)
                size++;
            if (info[1] & 1)
                size /= 2;
            data = (unsigned short *)((unsigned char *)map + (size * 2 + 4));
        }
        dst = (unsigned char *)0x06000000 + ((((unsigned int)layer[0] << 28) >> 30) << 14);
        if (!(info[0] & 0x80))
            dst += tile << 5;
        else
            dst += tile << 6;
        n = *data++;
        sub_080072A4(info, data, n, dst);
    }
    return (int)map;
}

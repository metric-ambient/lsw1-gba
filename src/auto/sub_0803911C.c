#include "functions.h"

extern void *gUnknown_03007014;
extern unsigned char gUnknown_0804FB00[];

void sub_08037548(void *arg0, int arg1, void *arg2, int arg3);
void sub_080020FC(void *obj, int val);
void sub_080013F4(void *arg0, unsigned int arg1, unsigned char arg2, void *arg3);

typedef struct
{
    unsigned int v;
    unsigned char _04[0x2c];
} Row;

typedef struct
{
    unsigned char _00[0x10];
    Row _10[0];
} Table;

void sub_0803911C(void *arg0)
{
    void *obj = arg0;
    void *data = gUnknown_03007014;
    sub_08037548(obj, 10, data, 0);
    sub_08000F50(obj);
    sub_080020FC(obj, 12);
    *(unsigned int *)(obj + 0x44) = ((Table *)gUnknown_0804FB00)->_10[*(unsigned char *)(obj + 0xe0)].v;
    sub_080013F4(obj + 0x24, 0x80000000, *(unsigned char *)(obj + 0x5f), *(void **)(obj + 8));
}

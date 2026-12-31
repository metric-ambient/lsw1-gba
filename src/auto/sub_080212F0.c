#include "functions.h"

typedef struct {
    unsigned char pad[0x64];
    int f64;
    unsigned char pad68[0xC];
    unsigned int f74;
} Struct_030069D8;

extern Struct_030069D8 *gUnknown_030069D8;
extern int gUnknown_0300368C[];
extern void sub_080213B8(void);
extern void sub_080214FC(void);

void sub_080212F0(void)
{
    Struct_030069D8 *p = gUnknown_030069D8;
    switch (p->f74) {
    case 1:
        p->f64 = 0;
        sub_080213B8();
        break;
    case 2:
        sub_08021498();
        break;
    case 3:
        sub_080214FC();
        break;
    case 5:
        sub_080215D4();
        break;
    case -1:
        break;
    }
    gUnknown_0300368C[3]++;
}

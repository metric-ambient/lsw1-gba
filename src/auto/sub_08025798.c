#include "functions.h"

struct MenuEntry {
    int unk0;
    int unk4;
    int unk8;
    unsigned int type;
    unsigned short *value;
};

struct MenuSlots {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char pad2[6];
    void *unk8;
    void *unkC;
};

extern struct MenuEntry gUnknown_0804E864[];
extern int gUnknown_0300368C[];
extern unsigned char gUnknown_0300332C[];
extern unsigned char gUnknown_03006AD4[];

void sub_08025644(int);
void sub_08025914(void);
void sub_080259A0(void);
void sub_0801BEB8(int);

void sub_08025798(void)
{
    int sel;
    unsigned int max;

    switch (gUnknown_0804E864[gUnknown_0300368C[2]].type) {
    case 0:
        max = *gUnknown_0804E864[gUnknown_0300368C[2]].value;
        sel = gUnknown_03006AD4[gUnknown_0300368C[2]];
        if (sub_08011FC4(&sel, 0, max, 0, gUnknown_0300332C[0xB9]))
            sub_0801BEB8(0);
        gUnknown_03006AD4[gUnknown_0300368C[2]] = sel;
        break;
    case 1:
        max = *gUnknown_0804E864[gUnknown_0300368C[2]].value;
        sel = gUnknown_03006AD4[gUnknown_0300368C[2]];
        if (sub_08011FC4(&sel, 0, max, 1, gUnknown_0300332C[0xB9]))
            sub_0801BEB8(0);
        gUnknown_03006AD4[gUnknown_0300368C[2]] = sel;
        break;
    case 2:
        break;
    }

    switch (gUnknown_0300368C[2]) {
    case 0:
        sub_08000D00(((struct MenuSlots *)gUnknown_03006AD4)->unk8, gUnknown_03006AD4[0]);
        sub_08025914();
        break;
    case 1:
        sub_08000D00(((struct MenuSlots *)gUnknown_03006AD4)->unkC, gUnknown_03006AD4[1]);
        sub_080259A0();
        break;
    case 2:
        sub_08025644(gUnknown_0300368C[2]);
        sub_08025A00();
        break;
    case 3:
        sub_08025644(gUnknown_0300368C[2]);
        sub_080258A8();
        break;
    case 4:
    case 5:
        break;
    }
}

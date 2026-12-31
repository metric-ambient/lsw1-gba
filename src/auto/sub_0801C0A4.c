#include "functions.h"

struct SpawnEntry {
    unsigned short kind;
    unsigned short id;
};

struct SpawnState {
    unsigned char unk0[6];
    unsigned char flags;
};

extern unsigned char sub_080174C0(int n);
extern void *sub_080473F8(int a, int b, int c);
extern void sub_0804740C(void *obj, int arg);
extern void sub_0801C528(void);

extern unsigned char gUnknown_03006B1C[];
extern struct SpawnState gUnknown_03006690;
extern const struct SpawnEntry gUnknown_0804C3F8[];
extern const struct SpawnEntry gUnknown_0804C018[];
extern const struct SpawnEntry gUnknown_0804C2D8[][8];
extern const int gUnknown_082FA394[];

void *sub_0801C0A4(int index, unsigned int arg)
{
    void *obj;
    unsigned char pick;

    obj = 0;
    if (gUnknown_03006B1C[0x280] != 0) {
        if (sub_0801C46C(arg) == 0) {
            switch (gUnknown_0804C3F8[index].kind) {
            case 1:
                ((volatile struct SpawnState *)&gUnknown_03006690)->flags |= 0x80; // FAKE: volatile view re-reads the flag byte before updating it
                obj = sub_080473F8(gUnknown_082FA394[gUnknown_0804C018[gUnknown_0804C3F8[index].id].kind], 1, 0);
                if (obj == 0)
                    return 0;
                sub_0804740C(obj, gUnknown_0804C018[gUnknown_0804C3F8[index].id].id);
                sub_0801C528();
                break;
            case 2:
                pick = sub_080174C0(7);
                if (gUnknown_0804C2D8[gUnknown_0804C3F8[index].id][pick].kind == 0xff)
                    break;
                ((volatile struct SpawnState *)&gUnknown_03006690)->flags |= 0x80; // FAKE: volatile view re-reads the flag byte before updating it
                obj = sub_080473F8(gUnknown_082FA394[gUnknown_0804C2D8[gUnknown_0804C3F8[index].id][pick].kind], 1, 0);
                if (obj == 0)
                    return 0;
                sub_0804740C(obj, gUnknown_0804C2D8[gUnknown_0804C3F8[index].id][pick].id);
                sub_0801C528();
                break;
            }
        } else {
            obj = (void *)arg;
        }
    }
    return obj;
}

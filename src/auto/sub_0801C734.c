#include "functions.h"

struct Obj {
    unsigned char unk00[0x0C];
    int x;
    int y;
    unsigned char unk14[0x44];
    unsigned int flags;
};

struct Emitter {
    struct Obj *obj;
    unsigned int sound;
    unsigned int dist;
    int volume;
    unsigned char id;
    unsigned char unk11[3];
};

struct SoundDef {
    unsigned short unk0;
    unsigned short index;
};

struct SoundInfo {
    unsigned short unk0;
    unsigned short volume;
};

extern struct Emitter gUnknown_03006698[];
extern int gUnknown_03002E14[];
extern const struct SoundDef gUnknown_0804C3F8[];
extern const struct SoundInfo gUnknown_0804C018[];

void sub_0801C19C(unsigned int);
int sub_08044590(unsigned int);
unsigned int sub_0801CB9C(int, int, unsigned int);
void sub_0804740C(unsigned int, int);

void sub_0801C734(void)
{
    int i;
    struct Obj *obj;
    int dx;
    int dy;
    unsigned int dist;
    unsigned int range;
    unsigned int sound;
    unsigned char id;
    unsigned int target;

    for (i = 5; i >= 0; i--) {
        obj = gUnknown_03006698[i].obj;
        if (obj == 0)
            continue;
        if (obj->flags & 2) {
            gUnknown_03006698[i].obj = 0;
            if (gUnknown_03006698[i].sound != 0) {
                sub_0801C19C(gUnknown_03006698[i].sound);
                gUnknown_03006698[i].sound = 0;
            }
            continue;
        }
        dx = gUnknown_03002E14[0] - obj->x;
        if (dx < 0)
            dx = -dx;
        dy = gUnknown_03002E14[1] - obj->y;
        if (dy < 0)
            dy = -dy;
        if ((unsigned int)(dx + dy) > 0x1220000) {
            if (gUnknown_03006698[i].sound != 0) {
                sub_0801C19C(gUnknown_03006698[i].sound);
                gUnknown_03006698[i].sound = 0;
            }
            continue;
        }
        if (gUnknown_03006698[i].sound != 0) {
            if (sub_08044590(gUnknown_03006698[i].sound) == 0) {
                sub_0801C19C(gUnknown_03006698[i].sound);
                gUnknown_03006698[i].sound = 0;
                gUnknown_03006698[i].obj = 0;
                continue;
            }
            dist = sub_0801CB9C(obj->x, obj->y, gUnknown_03006698[i].sound);
            range = gUnknown_03006698[i].dist - dist + 0x200000;
            if (range <= 0xFFFF)
                range = 0x10000;
            if (range > 0x640000)
                range = 0x640000;
            range = gUnknown_0804C018[gUnknown_0804C3F8[gUnknown_03006698[i].id].index].volume * ((range >> 16) << 4);
            target = range >> 9;
            range = gUnknown_03006698[i].volume;
            range += (int)(target - range) >> 3;
            gUnknown_03006698[i].volume = range;
            gUnknown_03006698[i].dist = dist;
            sub_0804740C(gUnknown_03006698[i].sound, range);
        } else {
            id = gUnknown_03006698[i].id;
            sound = sub_0801BFB8(id, 0, 0);
            gUnknown_03006698[i].dist = sub_0801CB9C(obj->x, obj->y, gUnknown_03006698[i].sound);
            gUnknown_03006698[i].volume = gUnknown_0804C018[gUnknown_0804C3F8[id].index].volume;
            gUnknown_03006698[i].sound = sound;
        }
    }
}

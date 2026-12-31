#include "functions.h"

struct Vec {
    int x;
    int y;
};

struct Obj {
    struct Obj *next;
    unsigned char unk4[8];
    struct Vec pos;
    unsigned char unk14[0x44];
    unsigned int flags;
    unsigned char type;
};

struct Spawner {
    unsigned char unk0[0xE8];
    unsigned char timer;
    unsigned char group;
    unsigned char delay;
    unsigned char limit;
};

extern struct Vec sub_08004B4C(unsigned char group, unsigned char index);
extern void sub_080333D0(struct Obj *obj, int state);

extern unsigned char gUnknown_0300332C[];
extern struct Obj *gUnknown_030024EC;

void sub_08031850(struct Spawner *spawner)
{
    struct Obj *player;
    struct Obj *obj;
    struct Obj *next;
    struct Vec pos;
    struct Vec ppos;
    struct Vec spawn;
    int dx;
    int dy;
    unsigned int dist;
    unsigned int spawned;
    unsigned int count;
    unsigned int i;
    unsigned char timer;
    int group;

    player = *(struct Obj **)(gUnknown_0300332C + gUnknown_0300332C[0xB9] * 0x7C);
    ppos = player->pos;
    ppos.x >>= 16;
    ppos.y >>= 16;
    spawned = 0;
    timer = --spawner->timer;
    if (timer == 1) {
        obj = gUnknown_030024EC;
        while (obj != 0) {
            next = obj->next;
            if (obj->type == 0x11)
                obj->flags = (obj->flags | 2) & ~1;
            obj = next;
        }
    } else if (timer == 0) {
        spawner->timer = spawner->delay;
        group = spawner->group;
        count = sub_08004B18(group);
        for (i = 0; i < count; i++) {
            pos = sub_08004B4C(group, i);
            dx = pos.x - ppos.x;
            if (dx < 0)
                dx = -dx;
            dy = pos.y - ppos.y;
            if (dy < 0)
                dy = -dy;
            dist = dx + dy;
            if (dist < 200) {
                spawned++;
                spawn.x = pos.x << 16;
                spawn.y = pos.y << 16;
                obj = sub_080001F8(0x11);
                obj->pos = spawn;
                sub_08001BF0(obj, 0);
                sub_080333D0(obj, 0x12);
                if (spawned >= spawner->limit)
                    break;
            }
        }
    }
}

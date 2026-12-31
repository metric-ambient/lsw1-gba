#include "functions.h"

struct AnimState {
    unsigned char frame;
    unsigned char unk1[2];
    unsigned char cell;
    unsigned char unk4[4];
    unsigned char *script;
    unsigned char *base;
};

struct Flags {
    unsigned char unk00[0x5f];
    unsigned char unk5F;
    unsigned char unk60[0x53];
    unsigned int b0 : 4;
    unsigned int b4 : 1;
    unsigned int b5 : 1;
};

extern const int gUnknown_08047DCC[][2];

void sub_080021E8(void *arg)
{
    unsigned char *obj = arg;
    struct AnimState *anim;
    unsigned char *p;
    int running;
    unsigned int dir;
    unsigned char state;

    *(unsigned int *)(obj + 0x58) &= ~0x40000;
    anim = (struct AnimState *)(obj + 0x94);
    p = anim->script;
    running = 1;
    while (running) {
        if (*p <= 0xec) {
            anim->cell = *p;
            anim->frame = p[1];
            running = 0;
            continue;
        }
        switch (*p) {
        case 0xff:
            *(unsigned int *)(obj + 0x58) |= 0x8000;
            obj[0x94] = 1;
            running = 0;
            break;
        case 0xf9:
            *(unsigned int *)(obj + 0x58) |= 0x10000;
            anim->script += 2;
            p = anim->script;
            break;
        case 0xfe:
            *(unsigned char **)(obj + 0x9c) = *(unsigned char **)(obj + 0xa0) + (signed char)p[1] * 2;
            p = anim->script;
            *(unsigned int *)(obj + 0xd4) |= 0x800;
            break;
        case 0xf4:
            *(unsigned int *)(obj + 0x58) &= ~1;
            anim->script += 2;
            p = anim->script;
            break;
        case 0xf3:
            *(unsigned int *)(obj + 0x58) |= 1;
            anim->script += 2;
            p = anim->script;
            break;
        case 0xf2:
            ((struct Flags *)obj)->b4 = !((struct Flags *)obj)->b4;
            anim->script += 2;
            p = anim->script;
            break;
        case 0xf1:
            ((struct Flags *)obj)->b5 = !((struct Flags *)obj)->b5;
            anim->script += 2;
            p = anim->script;
            break;
        case 0xf0:
            *(int *)(obj + 0x24) = (signed char)p[1] << 12;
            anim->script += 2;
            p = anim->script;
            break;
        case 0xef:
            *(int *)(obj + 0x28) = (signed char)p[1] << 12;
            anim->script += 2;
            p = anim->script;
            break;
        case 0xf8:
        case 0xfa:
            if ((int)*(unsigned int *)(obj + 0x58) < 0)
                dir = ((((struct Flags *)obj)->unk5F + 0x10) & 0xff) >> 5;
            else
                dir = ((struct Flags *)obj)->unk5F;
            if (*p == 0xfa) {
                dir += 4;
                if (dir > 7)
                    dir -= 8;
            }
            *(int *)(obj + 0x24) = gUnknown_08047DCC[dir][0] * (signed char)p[1] >> 4;
            *(int *)(obj + 0x28) = gUnknown_08047DCC[dir][1] * (signed char)p[1] >> 4;
            anim->script += 2;
            p = anim->script;
            break;
        case 0xf7:
            state = 0xc;
            if (obj[0xe2] != state) {
                obj[0xe2] = state;
                obj[0xe3] |= 2;
            }
            anim->script += 2;
            p = anim->script;
            break;
        case 0xed:
            *(unsigned int *)(obj + 0x58) |= 0x40000;
            running = 0;
            break;
        case 0xf5:
            obj[0xe3] |= 0x10;
            ((struct Flags *)obj)->unk5F = p[1];
            anim->script += 2;
            p = anim->script;
            break;
        case 0xfb:
            *(unsigned int *)(obj + 0xd4) &= ~0x02000000;
            anim->script += 2;
            p = anim->script;
            break;
        case 0xfc:
            *(unsigned int *)(obj + 0xd4) |= 0x02000000;
            anim->script += 2;
            p = anim->script;
            break;
        case 0xf6:
        case 0xfd:
            anim->script += 2;
            p = anim->script;
            break;
        case 0xee:
            *(unsigned int *)(obj + 0xd4) |= 0x10;
            anim->script += 2;
            p = anim->script;
            break;
        }
    }
}

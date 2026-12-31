struct Vec {
    int x;
    int y;
};

struct Player {
    unsigned char unk00[0x0C];
    struct Vec pos;
};

struct Obj {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C[0xDC - 0x5C];
    unsigned short unkDC;
    unsigned char unkDE[0xE1 - 0xDE];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0xEE - 0xE4];
    unsigned short unkEE;
    unsigned short unkF0;
    unsigned char unkF2;
    unsigned char unkF3;
    unsigned char unkF4;
    unsigned char unkF5;
    unsigned char unkF6[0x11C - 0xF6];
    unsigned short unk11C;
};

struct Slot {
    struct Player *player;
    unsigned char unk04[0x78];
};

struct Unk0300332C {
    struct Slot slots[1];
    unsigned char unk7C[0xB9 - 0x7C];
    unsigned char unkB9;
};

extern struct Unk0300332C gUnknown_0300332C;
extern void (*const gUnknown_0804BF50[])(int);
extern void (*const gUnknown_0804BF8C[])(int);
extern const struct Vec gUnknown_0804B704;

void sub_080005F4(unsigned int);
void sub_08004458(unsigned char, unsigned char);
void sub_080077F8(struct Vec pos, int slot);
void sub_08007868(int, int);
void sub_08007908(struct Player *player, struct Vec pos, int slot);

void sub_0802B020(struct Obj *obj)
{
    struct Vec pos;
    struct Player *player;

    player = gUnknown_0300332C.slots[gUnknown_0300332C.unkB9].player;

    switch (obj->unkE1) {
    case 0:
        if (--obj->unk11C == 0xFFFF) {
            gUnknown_0804BF50[obj->unkF2](0x3F);
            obj->unkE1 = 1;
        }
        break;
    case 1:
        obj->unk58 |= 2;
        break;
    case 2:
        break;
    case 3:
        if (--obj->unkDC == 0xFFFF)
            obj->unkE1 = 5;
        break;
    case 4:
        gUnknown_0804BF8C[obj->unkF2](0x3F);
        pos.x = obj->unkEE << 16;
        pos.y = obj->unkF0 << 16;
        sub_08007868(1, gUnknown_0300332C.unkB9);
        sub_080077F8(pos, gUnknown_0300332C.unkB9);
        sub_08004458(obj->unkF4, obj->unkF5);
        obj->unkE1 = 6;
        obj->unk11C = 1;
        break;
    case 5:
        gUnknown_0804BF8C[obj->unkF3](0x3F);
        sub_080005F4(0x80000);
        sub_08007868(0, gUnknown_0300332C.unkB9);
        sub_080077F8(player->pos, gUnknown_0300332C.unkB9);
        sub_08007908(player, gUnknown_0804B704, gUnknown_0300332C.unkB9);
        obj->unkE1 = 0;
        obj->unk11C = 1;
        break;
    case 6:
        if (--obj->unk11C == 0xFFFF) {
            gUnknown_0804BF50[obj->unkF3](0x3F);
            obj->unkE1 = 3;
        }
        break;
    }
    obj->unkE3 = 0;
}

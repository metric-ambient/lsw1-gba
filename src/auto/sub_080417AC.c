int sub_08047BE4(int, int);

struct Hud {
    unsigned int unk0;
    unsigned int icons[10];
    short unk2C;
};

struct Icon {
    void *unk0;
    unsigned int unk4;
};

struct Actor {
    unsigned char pad0[0xD8];
    short unkD8;
    short unkDA;
};

struct State {
    unsigned char pad0[0xCD];
    unsigned char unkCD;
};

extern struct Actor *gUnknown_0300340C;
extern struct State gUnknown_0300332C;
extern const unsigned char gUnknown_08070320[];
extern const unsigned char gUnknown_08070328[];
extern const unsigned char gUnknown_08070330[];

void sub_0803F544(void *, const void *, int);

void sub_080417AC(struct Hud *hud)
{
    int hp = gUnknown_0300340C->unkD8;
    int count = gUnknown_0300332C.unkCD;
    int halves = count << 1;
    int fill;
    int i;

    if (hp == gUnknown_0300340C->unkDA)
        fill = halves;
    else if (hp == 0)
        fill = 0;
    else
        fill = ((unsigned int)(sub_08047BE4(hp << 16, gUnknown_0300340C->unkDA) * halves) >> 16) + 1;
    for (i = 0; i < count; i++) {
        ((struct Icon *)hud->icons[i])->unk4 &= ~0x10;
        if (fill <= 0) {
            sub_0803F544((void *)hud->icons[i], gUnknown_08070320, 2);
        } else if (fill == 1) {
            sub_0803F544((void *)hud->icons[i], gUnknown_08070330, 2);
            ((struct Icon *)hud->icons[i])->unk4 |= 0x10;
        } else {
            sub_0803F544((void *)hud->icons[i], gUnknown_08070328, 2);
        }
        fill -= 2;
    }
    hud->unk2C = hp;
}

struct Sub11C {
    unsigned char unk0[4];
    short unk4;
};

struct Ent {
    unsigned char unk00[0xD8];
    short health;
    unsigned char unkDA[6];
    unsigned char kind;
    unsigned char unkE1[0x3B];
    struct Sub11C unk11C;
};

struct Player {
    struct Ent *ent;
    unsigned char unk04[0x60];
    short actions[12];
};

struct KindInfo {
    unsigned short sound;
    unsigned char unk2[18];
};

extern struct Player gUnknown_0300332C[];
extern const struct KindInfo gUnknown_08050EB0[];

int sub_0802DAB8(struct Ent *, int, int);
int RandomRange(int, int);
void sub_080393C4(struct Ent *, int);

void sub_0802DD20(int player, int slot, int value, int arg)
{
    struct Ent *ent = gUnknown_0300332C[player].ent;
    struct Sub11C *sub;
    int action;
    unsigned char *q;

    if (ent->health <= 0)
        return;
    sub = &ent->unk11C;
    action = gUnknown_0300332C[player].actions[slot];
    if (action == 0x1B)
        return;
    if (action == 2 && ((*(unsigned int *)((unsigned char *)gUnknown_0300332C + 0x8C) & 0x82) || ((unsigned char *)gUnknown_0300332C)[0xCF]))
        action = 4;
    if (sub_0802DAB8(ent, action, arg) == 0)
        return;
    q = (unsigned char *)gUnknown_0300332C;
    if (q[0xD9] == 0 && gUnknown_08050EB0[ent->kind].sound != 0 && RandomRange(0, 100) <= 10) {
        q[0xD9] = 0x14;
        sub_080393C4(ent, gUnknown_08050EB0[ent->kind].sound);
    }
    sub->unk4 = value;
}

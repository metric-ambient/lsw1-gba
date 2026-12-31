struct Actor {
    unsigned char unk0[0x58];
    unsigned int flags;
    unsigned char kind;
    unsigned char unk5D[7];
    struct Actor *attacker;
    unsigned char unk68[0x78];
    unsigned char weapon;
    unsigned char unkE1;
    unsigned char attack;
    unsigned char unkE3[0xD];
    unsigned short unkF0;
    unsigned char unkF2[5];
    unsigned char unkF7;
};

struct Weapon {
    unsigned char unk0[0x1A];
    unsigned short power;
    unsigned char unk1C[0x14];
};

struct Game {
    unsigned char unk0[0x8C];
    unsigned int flags;
    unsigned char unk90[0x2B];
    unsigned char weapon;
    unsigned char unkBC[0x13];
    unsigned char unkCF;
};

extern struct Game gUnknown_0300332C;
extern const struct Weapon gUnknown_0804FB00[];

int sub_08008948(struct Actor *);
int sub_08009CCC(struct Actor *, struct Actor *);
int sub_08037BCC(struct Actor *, unsigned int, int);
void sub_0803F1DC(struct Actor *);
void sub_080436FC(struct Actor *, struct Actor *);
int sub_080393C4(struct Actor *, int);

void sub_0800949C(struct Actor *a, struct Actor *b)
{
    int hit = 0;
    unsigned int dmg;
    int type;

    if (sub_08008948(a))
        return;
    if ((a->attack >= 0x3A && a->attack <= 0x3C) || a->attack == 0x3F || a->attack == 0x3E || a->attack == 0x3D)
        return;
    if (b->kind == 0xC || b->kind == 8) {
        if (b->flags & 0x40)
            return;
        b->attacker = a;
        if (a->weapon >= 0x3A && a->weapon <= 0x3B) {
            dmg = (gUnknown_0804FB00[gUnknown_0300332C.weapon].power * 5u) >> 5;
            if (b->kind == 0xC && (b->unkF0 & 0x10))
                dmg = (unsigned short)dmg >> 1;
            type = 7;
        } else {
            if (sub_08009CCC(a, b))
                return;
            dmg = (gUnknown_0804FB00[gUnknown_0300332C.weapon].power * 5u) >> 5;
            type = 2;
        }
        if (gUnknown_0300332C.unkCF)
            dmg <<= 2;
        if (gUnknown_0300332C.flags & 0x80)
            dmg <<= 1;
        if (a->attack == 0x35 || a->attack == 0x36)
            dmg = (dmg * 0x11A) >> 8;
        else if (a->attack == 0x37 || a->attack == 0x38)
            dmg = (dmg * 0x133) >> 8;
        if (a->weapon == 0x33)
            dmg += dmg >> 3;
        if (!sub_08037BCC(b, dmg, type))
            goto check;
        goto sound;
    } else if (b->kind == 0xA) {
        if (a->unkF7 == 2)
            sub_0803F1DC(a);
        goto sound;
    } else if (b->kind == 0x21) {
        sub_080436FC(b, a);
        hit = 1;
    }
check:
    if (!hit)
        return;
sound:
    switch (a->attack) {
    case 0x35:
    case 0x36:
        sub_080393C4(a, 0x3B);
        break;
    case 0x37:
    case 0x38:
        sub_080393C4(a, 0x3A);
        break;
    default:
        sub_080393C4(a, 0x3C);
        break;
    }
}

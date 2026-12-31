void sub_0802E488(int);

struct Hero {
    unsigned char unk0[0xEC];
    unsigned short health;
    unsigned short maxHealth;
};

struct Slot {
    unsigned char unk0[0x10];
    unsigned char stats[0x19];
    unsigned char unk29[3];
    unsigned short wide[2];
    unsigned char unk30[0x25];
    unsigned char unk55;
    unsigned char unk56[0x26];
};

struct Stat {
    unsigned char max;
    unsigned char unk1[3];
};

extern unsigned char gUnknown_03006B1C[];
struct Game {
    struct Slot slots[2];
};

extern struct Game gUnknown_0300332C;
extern struct Hero *gUnknown_0300340C;
extern const struct Stat gUnknown_080531E0[];

int sub_0802E4DC(int slot, unsigned int stat, int amount)
{
    int clamped = 0;
    int max;

    if (stat == 0x1A) {
        sub_0802E488(amount);
        return 0;
    }
    if (stat == 0x19) {
        if (gUnknown_03006B1C[0x29A] & 0x10)
            return 0;
        if (gUnknown_0300332C.slots[1].unk55 != 0 && amount < 0)
            return 0;
        amount = amount * 20 + gUnknown_0300340C->health;
        max = gUnknown_0300340C->maxHealth;
    } else if (stat > 0x18) {
        amount = gUnknown_0300332C.slots[slot].wide[stat - 0x19] + amount;
        max = gUnknown_080531E0[stat].max << 8;
    } else {
        amount = gUnknown_0300332C.slots[slot].stats[stat] + amount;
        max = gUnknown_080531E0[stat].max;
    }
    if (amount > max)
        amount = max;
    if (amount < 0) {
        amount = 0;
        clamped = 1;
    }
    if (stat == 0x19) {
        if (!clamped)
            gUnknown_0300340C->health = amount;
    } else if (stat > 0x18) {
        gUnknown_0300332C.slots[slot].wide[stat - 0x19] = amount;
    } else {
        gUnknown_0300332C.slots[slot].stats[stat] = amount;
    }
    return clamped;
}

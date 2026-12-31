struct Obj37BCC {
    unsigned char unk00[0x58];
    unsigned int flags;
    unsigned char unk5C[0x60];
    unsigned short unkBC;
    unsigned char unkBE[0x16];
    unsigned int unkD4;
    short hp;
    short maxHp;
    unsigned char unkDC[4];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0xD];
    unsigned short unkF0;
    unsigned short unkF2;
    unsigned char unkF4[0xB];
    unsigned char unkFF;
    unsigned char unk100[5];
    unsigned char unk105;
    unsigned char unk106;
};

struct Game37BCC {
    unsigned char unk000[0x46C];
    unsigned int unk46C;
};

extern struct Game37BCC gUnknown_03006B1C;

void sub_08004458(unsigned char, unsigned char);
void sub_08033374(struct Obj37BCC *, int);
void sub_080368D4(struct Obj37BCC *);
void sub_08036944(struct Obj37BCC *);
void sub_08036AF0(struct Obj37BCC *, int);
void sub_08037798(struct Obj37BCC *, int);
void sub_08037EB8(struct Obj37BCC *, int);

int sub_08037BCC(struct Obj37BCC *obj, unsigned int dmg, int type)
{
    unsigned char kind = obj->unkE0;
    unsigned char state;

    if (obj->flags & 0x40)
        return 0;
    if (obj->unkBC & 0x800)
        return 0;
    state = obj->unkE1;
    if (state == 0x1C && obj->unkE2 != 0x1B)
        return 0;
    if (obj->hp <= 0 || obj->unkE2 == 0x19)
        return 0;
    if (obj->unkE2 == 9 && !(obj->unkF0 & 2))
        return 0;
    if (state == 0x34)
        return 0;
    if (gUnknown_03006B1C.unk46C & 0x1000000)
        dmg -= dmg >> 2;
    if (kind == 0x54 && !(obj->unkD4 & 0x40000000))
        dmg >>= 2;
    if (dmg == 0)
        dmg = 1;

    switch (type) {
    case 3:
        if (obj->unkE0 == 0x65 || obj->unkE0 == 0x63 || obj->unkE0 == 0x62 || obj->unkE0 == 0x61)
            dmg >>= 2;
        obj->hp -= dmg;
        sub_08037EB8(obj, type);
        sub_08037798(obj, 2);
        sub_08033374(obj, 0x14);
        break;
    case 1:
    case 4:
    case 8:
        obj->hp -= dmg;
        sub_08037EB8(obj, type);
        sub_08037798(obj, 2);
        break;
    case 2:
        if (obj->unkFF != 0 && !(obj->unkF0 & 2))
            return 0;
        sub_08033374(obj, 0x13);
        obj->hp -= dmg;
        if (obj->unkFF == 0 || obj->hp <= 0)
            sub_08037798(obj, 2);
        sub_08037EB8(obj, 2);
        if (obj->unkE1 != 0x2B && obj->unkE2 == 0x1B)
            sub_08036944(obj);
        obj->unkFF = 10;
        break;
    case 6:
    case 7:
        if (obj->unkFF != 0 && !(obj->unkF0 & 2))
            return 0;
        if ((obj->unkF0 & 0x4000) && (unsigned char)(obj->unkE0 - 0x54) > 2) {
            if (type == 7)
                dmg = dmg * 2 + (dmg >> 1);
            else
                dmg <<= 2;
        }
        obj->hp -= dmg;
        sub_08037798(obj, 2);
        sub_08037EB8(obj, 1);
        if (obj->hp > 0) {
            if (type == 6)
                sub_080368D4(obj);
            else
                sub_08036944(obj);
        }
        obj->unkFF = 10;
        break;
    case 10:
        if (obj->unkFF == 0 || (obj->unkF0 & 2)) {
            sub_08033374(obj, 0x36);
            obj->hp -= dmg;
            sub_08037798(obj, 2);
            sub_08037EB8(obj, 1);
            if (obj->hp > 0)
                sub_08036944(obj);
            obj->unkFF = 10;
            break;
        }
        return 0;
    case 9:
        sub_08033374(obj, 0x35);
        obj->hp -= dmg;
        sub_08037798(obj, 2);
        sub_08037EB8(obj, 1);
        if (obj->hp > 0)
            sub_08036944(obj);
        break;
    case 5:
        break;
    }

    if (obj->unk106 != 0 && obj->hp <= (obj->maxHp * obj->unk106) >> 8) {
        sub_08004458(0, obj->unk105);
        obj->unk106 = 0;
        obj->flags |= 0x1000;
    }
    if (obj->unkE1 == 0xD) {
        obj->unkF2 |= 8;
        sub_08036AF0(obj, 0);
    }
    return 1;
}

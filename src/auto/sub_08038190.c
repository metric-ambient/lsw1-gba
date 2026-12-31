struct Kind {
    unsigned char pad0[0x14];
    unsigned char level;
    unsigned char pad15[3];
};

struct Level {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
    unsigned short unk6;
    unsigned short unk8;
    unsigned short unkA;
    unsigned short unkC;
    unsigned short unkE;
    unsigned char pad10[8];
};

struct Actor {
    unsigned char pad0[0x64];
    struct Actor *unk64;
    unsigned char pad68[0xF2 - 0x68];
    unsigned short unkF2;
    unsigned short unkF4;
    unsigned char padF6[0x119 - 0xF6];
    unsigned char unk119;
};

extern const struct Kind gUnknown_08056D60[];
extern const struct Level gUnknown_08056D30[];

void sub_08038914(struct Actor *, struct Actor *);

void sub_08038190(struct Actor *obj, struct Actor *src, int delta)
{
    unsigned int old = obj->unkF2 & 7;
    unsigned int level = gUnknown_08056D60[obj->unk119].level;
    int value = obj->unkF4 + delta;
    unsigned int state;
    unsigned int bits;

    if (value < 0)
        value = 0;
    if ((unsigned int)value > gUnknown_08056D30[level].unkE)
        value = gUnknown_08056D30[level].unkE;
    if (value < gUnknown_08056D30[level].unk2) {
        state = 0;
        bits = 0;
    } else {
        if (obj->unk64 == 0 && src != obj)
            obj->unk64 = src;
        if (value < gUnknown_08056D30[level].unk6) {
            state = 1;
            bits = 1;
        } else if (value < gUnknown_08056D30[level].unkA) {
            state = 2;
            bits = 2;
        } else {
            state = 3;
            bits = 3;
        }
    }
    if (old != state) {
        obj->unkF2 = (obj->unkF2 & ~7) | bits;
        sub_08038914(obj, src);
    }
    obj->unkF4 = value;
}

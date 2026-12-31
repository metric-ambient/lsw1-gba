void sub_08011454(void *obj);
int sub_08031434(void *obj, int arg);
void sub_08000F50(void *obj);
void sub_080020FC(void *obj, int state);
int sub_0802DA7C(void *obj, int a, int b);
void sub_0802D640(void);
void sub_08040940(void *obj, int arg);
void sub_0802DA20(void *obj, int arg);

struct Char {
    unsigned char unk00[6];
    unsigned short unk06;
    unsigned char unk08[2];
    unsigned char unk0A;
    unsigned char unk0B;
    unsigned char unk0C;
    unsigned char unk0D;
    unsigned char unk0E;
    unsigned char unk0F;
    unsigned char unk10[4];
};

struct Pad {
    unsigned char unk00[0x8c];
    unsigned int unk8C;
};

struct Slot {
    unsigned char unk00[6];
    unsigned char unk06;
    unsigned char unk07[2];
    unsigned char unk09;
    unsigned char unk0A;
    unsigned char unk0B;
    unsigned char unk0C;
};

struct Obj {
    unsigned char unk00[0x5c];
    unsigned char unk5C;
    unsigned char unk5D[0x83];
    unsigned char unkE0;
    unsigned char unkE1[2];
    unsigned char unkE3;
    unsigned char unkE4[0x15];
    unsigned char unkF9;
    unsigned char unkFA;
    unsigned char unkFB;
    unsigned char unkFC[0x20];
    struct Slot unk11C;
};

extern const struct Char gUnknown_08052FEC[];
extern struct Pad gUnknown_0300332C;

void sub_0802DED0(struct Obj *obj)
{
    struct Slot *s = &obj->unk11C;
    unsigned int idx = s->unk0A;
    int hit = 0;

    s->unk06 = s->unk09;
    switch (gUnknown_08052FEC[idx].unk0A) {
    case 4:
    case 5:
        if (obj->unk5C == 1)
            sub_08011454(obj);
        if (sub_08031434(obj, gUnknown_08052FEC[idx].unk0B + s->unk0C) != 0 && obj->unk5C == 1) {
            sub_08000F50(obj);
            sub_080020FC(obj, 4);
            obj->unkE3 |= 2;
            obj->unkF9 = 0;
            obj->unkFB = s->unk09 + 10;
        }
        break;
    case 0:
        if (obj->unk5C == 1)
            sub_08011454(obj);
        if ((unsigned char)(obj->unkE0 - 0x34) <= 1 && (gUnknown_0300332C.unk8C & 0x100))
            return;

        if (sub_0802DA7C(obj, gUnknown_08052FEC[idx].unk0C, -gUnknown_08052FEC[idx].unk06) != 0) {
            hit = 1;
            break;
        }
        if (obj->unk5C == 1)
            sub_0802D640();
        sub_08031434(obj, gUnknown_08052FEC[idx].unk0B);
        break;
    case 3:
        sub_08040940(obj, gUnknown_08052FEC[idx].unk0B);
        if (obj->unk5C == 1 && (idx == 0x14 || idx == 0xd)) {
            sub_08000F50(obj);
            sub_080020FC(obj, 4);
            obj->unkE3 |= 2;
            obj->unkF9 = 0;
            obj->unkFB = s->unk09;
        }
        break;
    case 1:
    case 2:
        break;
    }
    if (hit)
        sub_0802DA20(obj, gUnknown_08052FEC[idx].unk0F);
    else
        sub_0802DA20(obj, gUnknown_08052FEC[idx].unk0E);
}

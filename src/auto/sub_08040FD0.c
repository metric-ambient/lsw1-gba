struct Vec {
    int x;
    int y;
};

struct Sub {
    unsigned char unk00[0xC];
    struct Vec pos;
    unsigned char unk14[0x2C];
    int unk40;
};

struct Entry {
    int unk0;
    int unk4;
    struct Sub *unk8;
    int unkC;
    int unk10;
};

struct Obj {
    unsigned char unk0;
    unsigned char timer;
    unsigned char unk2[2];
    struct Entry entries[4];
    unsigned char count;
    unsigned char state;
};

extern unsigned char gUnknown_03006FAC;
extern unsigned char gUnknown_03006FA8;
extern unsigned char gUnknown_03006FA4;
extern unsigned char gUnknown_03006FA0;
extern unsigned char gUnknown_03006F9C[];
extern unsigned char gUnknown_03006B1C[];
extern unsigned short gKeyState[];
extern const unsigned char gUnknown_080715A4[];
extern const unsigned char gUnknown_0807148D[];
extern const unsigned char gUnknown_080714A6[];
extern const unsigned int gUnknown_0807126C[];
extern const unsigned char gUnknown_08070A4C[][16];

struct Sub *sub_08033374(int, int);
void sub_08033414(struct Sub *);
int sub_0800FEB8(int, int);
void sub_0802D8EC(int);
void sub_080157AC(struct Sub *);
void sub_08000BF4(struct Sub *, const unsigned char *);
void sub_08015A70(void *, unsigned int, unsigned int);
void sub_0802D640(void);

void sub_08040FD0(struct Obj *obj)
{
    unsigned int i;
    unsigned int j;

    switch (obj->state) {
    case 0:
        if (obj->timer == 0) {
            obj->state = 1;
            if (gUnknown_03006FAC)
                obj->timer = 0x28;
            else
                obj->timer = 0x1A;
        } else {
            for (i = 0; i < obj->count; i++) {
                ((struct Sub *)obj->entries[i].unk4)->pos.y = gUnknown_080715A4[16 - obj->timer] << 16;
                ((struct Sub *)obj->entries[i].unk4)->unk40 = 0;
            }
        }
        break;
    case 1:
        if (gUnknown_03006FA8) {
            for (j = 0; j < 4; j++) {
                for (i = 0; i < obj->count; i++) {
                    if (obj->entries[j].unkC == gUnknown_03006F9C[i]) {
                        struct Sub *p = sub_08033374(0, 0x3F);
                        p->pos = ((struct Sub *)obj->entries[j].unk4)->pos;
                        obj->entries[j].unk8 = p;
                    }
                }
            }
            obj->timer = 0x3C;
            obj->state = 4;
            break;
        }
        if (gUnknown_03006FAC == 1) {
            unsigned short *keys = gKeyState;
            if (keys[2] & 0x14)
                sub_0802D8EC(sub_0800FEB8(0, 0));
            if (keys[2] & 0x20)
                sub_0802D8EC(sub_0800FEB8(0, 1));
        }
        if (gUnknown_03006FA4 != gUnknown_03006FA0) {
            struct Entry *e;

            for (i = 0, e = obj->entries; i < 4; i++, e = &obj->entries[i]) {
                if (i == gUnknown_03006FA0) {
                    sub_080157AC((struct Sub *)e->unk4);
                    sub_08000BF4((struct Sub *)e->unk4, gUnknown_08070A4C[gUnknown_0807148D[e->unkC - 0x2C]]);
                    sub_08015A70((struct Sub *)e->unk4, gUnknown_0807126C[gUnknown_0807148D[e->unkC - 0x2C]], 0);
                } else if (i == gUnknown_03006FA4) {
                    sub_080157AC((struct Sub *)e->unk4);
                    sub_08000BF4((struct Sub *)e->unk4, gUnknown_08070A4C[gUnknown_080714A6[e->unkC - 0x2C]]);
                    sub_08015A70((struct Sub *)e->unk4, gUnknown_0807126C[gUnknown_080714A6[e->unkC - 0x2C]], 0);
                }
            }
            obj->timer = 0x28;
            gUnknown_03006FA0 = gUnknown_03006FA4;
        }
        if (obj->timer == 0 || (gKeyState[2] & 1))
            obj->state = 3;
        break;
    case 2:
        if (obj->timer == 0)
            obj->state = 3;
        break;
    case 3:
        gUnknown_03006B1C[0x28B] = 4;
        sub_0802D640();
        break;
    case 4:
        if (obj->timer == 0) {
            for (i = 0; i < 4; i++) {
                if (obj->entries[i].unk8) {
                    sub_08033414(obj->entries[i].unk8);
                    obj->entries[i].unk8 = 0;
                }
            }
            obj->state = 3;
        }
        break;
    }
}

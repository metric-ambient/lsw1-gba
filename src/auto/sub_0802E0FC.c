struct Sub2E0FC {
    unsigned char unk0[4];
    unsigned short mask;
    signed char timer;
    unsigned char unk7;
    unsigned char state;
    unsigned char unk9;
    unsigned char kind;
    unsigned char count;
    unsigned char done;
    unsigned char total;
};

struct Row2E0FC {
    unsigned char unk0[5];
    unsigned char count;
    unsigned char unk6[0xE];
};

extern struct Row2E0FC gUnknown_08052FEC[];
extern unsigned short gKeyState;

void sub_0802DA20(void *, int);
void sub_0802DE04(void *);
void sub_0802DED0(void *);
void sub_0802E098(unsigned char *, int);
void sub_08035DA8(void *);
int sub_08033374(void *, int);

void sub_0802E0FC(unsigned char *obj)
{
    struct Sub2E0FC *s = (struct Sub2E0FC *)(obj + 0x11C);
    unsigned char c;

    if (s->timer != 0)
        s->timer--;
    switch (s->state) {
    case 1:
        if (s->timer > 1) {
            s->timer--;
            break;
        }
        s->state = 2;
        sub_0802DED0(obj);
        break;
    case 6:
        if (obj[0x96] != 6)
            break;
        s->state = 2;
        sub_0802DED0(obj);
        break;
    case 2:
        if (s->timer > 0)
            break;
        sub_0802E098(obj, 1);
        s->state = 0;
        s->unk7 = 0;
        break;
    case 3:
        if (s->timer <= 1) {
            s->state = 4;
            sub_0802DED0(obj);
        } else {
            s->timer--;
        }
        break;
    case 4:
        if (s->timer == 0)
            sub_0802DE04(obj);
        break;
    case 7:
        if (s->timer != 0)
            break;
        s->count = gUnknown_08052FEC[s->kind].count;
        s->total = 1;
        s->done = 0;
        s->state = 8;
        if (obj[0x5C] == 1) {
            *(int *)(obj + 0xE8) = sub_08033374(obj, 0x1E);
            sub_0802DA20(obj, 0x42);
        }
        break;
    case 8:
        if (s->count != 0 && s->done < s->total) {
            if ((c = --s->count) == 0) {
                if (*(int *)(obj + 0xE8) != 0)
                    sub_08035DA8(obj);
                s->done++;
                s->count = c;
            }
        }
        if ((gKeyState & s->mask) == 0) {
            s->state = 2;
            sub_0802DED0(obj);
        }
        break;
    }
}

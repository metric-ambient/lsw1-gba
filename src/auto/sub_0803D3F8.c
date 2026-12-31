struct Vec
{
    int x;
    int y;
};

struct Sub0803D3F8Obj
{
    unsigned char pad00[0xc];
    struct Vec pos;
    unsigned char pad14[0x44];
    unsigned int flags;
    unsigned char pad5c[0x80];
    unsigned short timer;
    unsigned char padDE[2];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char state;
    unsigned char padE3[5];
    int parts[4];
    unsigned char padF8[6];
    unsigned short timerReset;
    unsigned char pad100[3];
    unsigned char unk103;
    unsigned char unk104;
    unsigned char unk105;
    unsigned char unk106;
    unsigned char unk107;
};

struct Sub0803D3F8Camera
{
    unsigned char pad000[0x294];
    struct Vec pos;
};

extern int gUnknown_03002F2C;
extern struct Sub0803D3F8Obj *gUnknown_0300340C;
extern struct Sub0803D3F8Camera gUnknown_030049F0;

unsigned int sub_08013218(struct Vec a, struct Vec b);
void sub_080020FC(void *obj, int val);
void sub_0803D38C(void *obj);
int sub_0803D5B8(void *obj);
void sub_08004458(unsigned char, unsigned char);

void sub_0803D3F8(struct Sub0803D3F8Obj *p)
{
    int done = 1;
    int i;
    int *part;
    struct Vec d;

    if (p->unkE1 == 1)
        p->flags |= 2;
    if (p->timer != 0)
        p->timer--;
    sub_0803D38C(p);
    if (gUnknown_03002F2C != 0)
        return;
    if (sub_08013218(gUnknown_0300340C->pos, p->pos) > 40000)
        return;
    switch (p->state) {
    case 8:
        if (p->unk103 == 0 && p->unk105 == 0) {
            sub_080020FC(p, 0x13);
            break;
        }
        if (p->unkE0 != 0) {
            if (p->unk104 == 0)
                break;
        } else {
            if (p->unk104 == 0)
                break;
            if (p->flags & 0x400)
                break;
            if (sub_08013218(p->pos, gUnknown_0300340C->pos) <= 0x7e90)
                break;
            d.x = gUnknown_030049F0.pos.x;
            d.y = gUnknown_030049F0.pos.y;
            d.x = (p->pos.x >> 16) - d.x;
            d.y = (p->pos.y >> 16) - d.y;
            if ((unsigned int)(d.y + 60) <= 280 && d.x >= -20 && d.x <= 260)
                break;
        }
        sub_0803D5B8(p);
        sub_080020FC(p, 0x2e);
        p->timer = p->timerReset;
        break;
    case 16:
    case 46:
        if (p->timer == 0)
            sub_080020FC(p, 8);
        break;
    case 19:
        i = 3;
        part = &p->parts[3];
    again:
        if (*part-- != 0)
            done = 0;
        if (--i >= 0)
            goto again;
        if (done) {
            sub_080020FC(p, 6);
            sub_08004458(p->unk107, p->unk106);
        }
        break;
    case 6:
        p->flags |= 0x82;
        break;
    }
}

struct Sub08028558Ent
{
    int tag;
    int x;
    int y;
    int x2;
    int y2;
    int pad;
};

struct Sub08028558Obj
{
    unsigned char pad00[0x60];
    void (*callback)(void);
    unsigned char pad64[0x32];
    unsigned char w;
};

struct Sub08028558Group
{
    struct Sub08028558Obj *o[26];
};

extern struct Sub08028558Group *gUnknown_03006AF4;
extern const struct Sub08028558Ent gUnknown_0804EC84[];

void sub_08029308(int);
void sub_08000F78(void *obj, int x, int y, int speed);
void sub_08028D3C(void);

void sub_08028558(int open, unsigned char slot, int fast)
{
    int a;
    int b;
    int speed;

    b = slot + 0x11;
    sub_08029308(10);
    if (fast) {
        a = slot + 0xb;
        b += 4;
        speed = 1;
    } else {
        a = slot + 7;
        speed = 10;
    }
    if (open) {
        sub_08000F78(gUnknown_03006AF4->o[a], gUnknown_0804EC84[a].x2 << 16, gUnknown_0804EC84[a].y2 << 16, speed);
        sub_08000F78(gUnknown_03006AF4->o[b], (gUnknown_0804EC84[b].x2 - (gUnknown_03006AF4->o[b]->w >> 1)) << 16,
                     gUnknown_0804EC84[b].y2 << 16, speed);
        gUnknown_03006AF4->o[b]->callback = sub_08028D3C;
    } else {
        sub_08000F78(gUnknown_03006AF4->o[a], gUnknown_0804EC84[a].x << 16, gUnknown_0804EC84[a].y << 16, speed);
        sub_08000F78(gUnknown_03006AF4->o[b], (gUnknown_0804EC84[b].x - (gUnknown_03006AF4->o[b]->w >> 1)) << 16,
                     gUnknown_0804EC84[b].y << 16, speed);
    }
}

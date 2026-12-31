#include "functions.h"

struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk0[0xC];
    struct Vec unkC;
    unsigned char unk14[0x20];
    struct Vec unk34;
    int unk3C;
    int unk40;
};

struct Ent {
    unsigned char unk0[0x14];
    struct Vec pos;
    unsigned char unk1C[0x8];
    struct Vec unk24;
    unsigned char unk2C[0xB6];
    unsigned char unkE2;
};

struct S0300332C {
    struct Ent *ent;
    unsigned char unk4[0x78];
};

struct S03002DEC {
    struct Obj *obj;
    struct Vec unk4;
    unsigned char unkC[0x8];
    int unk14;
    int unk18;
    unsigned short unk1C;
    unsigned char unk1E;
    unsigned char unk1F;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char unk22;
    unsigned char unk23;
    unsigned char unk24;
    unsigned char unk25;
    unsigned char unk26[2];
};

struct S03002E14 {
    struct Vec pos;
    unsigned char unk8[0x28];
    int unk30;
    int unk34;
    struct Vec unk38;
    struct Obj *obj;
    int unk44;
    unsigned char unk48[4];
    unsigned short unk4C;
    unsigned char unk4E[2];
    unsigned char unk50;
    signed char unk51;
    unsigned char unk52[2];
};

struct Dir {
    int x;
    int y;
};

extern struct S0300332C gUnknown_0300332C[];
extern struct S03002DEC gUnknown_03002DEC[];
extern struct S03002E14 gUnknown_03002E14[];
extern int gUnknown_0300368C;
extern unsigned char gUnknown_030031CC;
extern const struct Dir gUnknown_08047E8C[];

int sub_08008098(struct Vec pos, int a, int b, int idx);
void sub_080020FC(struct Ent *ent, int val);
void sub_0801C19C(unsigned int arg);
void sub_080082CC(struct Vec a, struct Vec b, struct Vec *dist, struct Vec *lim);
unsigned int sub_08013254(struct Vec a, struct Vec b);
unsigned int sub_0801304C(struct Vec v);

void sub_08007BA4(int idx)
{
    struct Ent *ent;
    unsigned char state;
    struct Vec dist;
    struct Vec lim;
    struct Vec target;
    struct Vec delta;
    int dx;
    int dy;
    int t;
    int step;
    unsigned int dir;

    ent = gUnknown_0300332C[idx].ent;
    state = gUnknown_03002DEC[idx].unk22;
    if (state == 1) {
        dir = sub_08008098(gUnknown_03002DEC[idx].obj->unkC, gUnknown_03002DEC[idx].obj->unk40,
                           gUnknown_03002DEC[idx].unk14, idx);
        if (dir == 8) {
            if (gUnknown_03002DEC[idx].unk1C == 0) {
                gUnknown_03002E14[idx].obj = gUnknown_03002DEC[idx].obj;
                if (gUnknown_03002DEC[idx].obj == (struct Obj *)ent) {
                    gUnknown_03002DEC[idx].unk22 = 0;
                    ent->unk24 = gUnknown_03002DEC[idx].unk4;
                    sub_080020FC(ent, gUnknown_03002DEC[idx].unk23);
                }
                if (gUnknown_03002DEC[idx].unk24 == 0) {
                    gUnknown_03002DEC[idx].unk24 = 1;
                    sub_08004458(gUnknown_03002DEC[idx].unk20, gUnknown_03002DEC[idx].unk21);
                }
                if (gUnknown_03002DEC[idx].unk25 != 0) {
                    gUnknown_03002DEC[idx].unk25 = 0;
                    sub_080047B4();
                }
            } else {
                gUnknown_03002DEC[idx].unk1C--;
                gUnknown_03002E14[idx].pos = gUnknown_03002DEC[idx].obj->unkC;
            }
        }
    } else if (state == 3) {
        if (gUnknown_03002DEC[idx].unk1E != 0 || (t = gUnknown_03002DEC[idx].unk18--) != 0) {
            gUnknown_03002E14[idx].pos = gUnknown_03002E14[idx].obj->unkC;
            gUnknown_03002E14[idx].unk44 = gUnknown_03002E14[idx].obj->unk40;
            if ((short)gUnknown_03002DEC[idx].unk1C++ != 0) {
                gUnknown_03002DEC[idx].unk1C = 0;
                gUnknown_03002DEC[idx].unk14 = -gUnknown_03002DEC[idx].unk14;
            }
            gUnknown_03002E14[idx].pos.y += gUnknown_03002DEC[idx].unk1C * gUnknown_03002DEC[idx].unk14;
        } else {
            gUnknown_03002DEC[idx].unk22 = 0;
            sub_08004458(gUnknown_03002DEC[idx].unk20, gUnknown_03002DEC[idx].unk21);
            sub_0801C19C(gUnknown_030031CC);
        }
    } else if (gUnknown_03002E14[idx].unk4C == 0) {
        gUnknown_03002E14[idx].pos = gUnknown_03002E14[idx].obj->unkC;
        gUnknown_03002E14[idx].unk44 = gUnknown_03002E14[idx].obj->unk40;
    } else if (gUnknown_03002E14[idx].unk4C == 2 && gUnknown_0300368C != 0x18) {
        target.x = ent->pos.x + gUnknown_03002E14[idx].unk30;
        if (ent->unkE2 == 13 && gUnknown_03002E14[idx].unk34 != 0x140000)
            gUnknown_03002E14[idx].unk34 = -0xD0000;
        target.y = ent->pos.y + gUnknown_03002E14[idx].unk34;
        sub_080082CC(gUnknown_03002E14[idx].unk38, ent->pos, &dist, &lim);
        gUnknown_03002E14[idx].unk38 = ent->pos;
        gUnknown_03002E14[idx].unk50 = 0;
        target.x = ent->pos.x;
        gUnknown_03002E14[idx].unk50 = 0;
        dx = gUnknown_03002E14[idx].pos.x - target.x;
        if (dx < 0)
            dx = -dx;
        if (dx > lim.x) {
            step = (target.x - gUnknown_03002E14[idx].pos.x > 0) ? 0x18000 : -0x18000;
            gUnknown_03002E14[idx].pos.x += sub_08012EC8(step, dist.x);
        } else {
            gUnknown_03002E14[idx].pos.x = target.x;
        }
        if (gUnknown_03002E14[idx].unk51-- <= 0) {
            gUnknown_03002E14[idx].unk51 = 0;
            dy = gUnknown_03002E14[idx].pos.y - target.y;
            if (dy < 0)
                dy = -dy;
            if (dy > lim.y) {
    step = (target.y - gUnknown_03002E14[idx].pos.y > 0) ? 0x10000 : -0x10000;
                gUnknown_03002E14[idx].pos.y += sub_08012EC8(step, dist.y);
            } else {
                gUnknown_03002E14[idx].pos.y = target.y;
            }
        }
    } else if (gUnknown_03002E14[idx].unk4C == 3) {
        target = gUnknown_03002E14[idx].obj->unk34;
        if (sub_08013254(target, gUnknown_03002E14[idx].pos) > 0x80000) {
            delta.x = target.x - gUnknown_03002E14[idx].pos.x;
            delta.y = target.y - gUnknown_03002E14[idx].pos.y;
            dir = sub_0801304C(delta);
            gUnknown_03002E14[idx].pos.x += sub_08012EC8(gUnknown_08047E8C[dir].x, 0x10000);
            gUnknown_03002E14[idx].pos.y += sub_08012EC8(gUnknown_08047E8C[dir].y, 0x10000);
        } else {
            gUnknown_03002E14[idx].pos = target;
        }
    } else if (gUnknown_03002E14[idx].unk4C == 1) {
        if (gUnknown_03002DEC[idx].unk25 != 0) {
            gUnknown_03002DEC[idx].unk25 = 0;
            sub_080047B4();
        }
    } else if (gUnknown_03002E14[idx].unk4C == 4) {
        gUnknown_03002E14[idx].pos = gUnknown_03002E14[idx].obj->unkC;
        gUnknown_03002E14[idx].unk44 = gUnknown_03002E14[idx].obj->unk40;
        if (gUnknown_03002DEC[idx].unk25 != 0) {
            gUnknown_03002DEC[idx].unk25 = 0;
            sub_080047B4();
            gUnknown_03002E14[idx].unk4C = 0;
        }
    }
}

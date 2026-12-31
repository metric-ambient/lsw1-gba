struct Sprite {
    unsigned char pad[0x58];
    unsigned int flags;
};

struct Hud {
    struct Sprite *a[15];
    struct Sprite *b[15];
    struct Sprite *c[6];
    struct Sprite *p90;
};

struct Item {
    unsigned char id;
    unsigned char pad1[11];
    unsigned short gfx;
    unsigned char pad2[6];
};

struct Pos {
    int x;
    int y;
};

struct Game {
    unsigned char unk0[0xC0];
    unsigned char unkC0[8];
};
extern struct Game gUnknown_0300332C;
extern struct Hud *gUnknown_0300699C;
extern struct Pos gUnknown_0804C8D4[];
extern struct Item gUnknown_0804C7A8[];
extern unsigned char gUnknown_08070A4C[];
extern unsigned char gUnknown_03000090[];
extern unsigned char gUnknown_0804C8F4[];

extern struct Sprite *sub_0802D28C(int, int, void *, int);
extern void sub_0800074C(struct Sprite *, void *);

void sub_0801F4FC(void)
{
    unsigned int i;
    unsigned int j;
    struct Sprite *s;

    for (i = 0; gUnknown_0300332C.unkC0[i] != 0x69; i++) {
        gUnknown_0300699C->c[i] = 0;
        for (j = 0; j <= 14; j++) {
            struct Item *it = &gUnknown_0804C7A8[j];
            if (gUnknown_0300332C.unkC0[i] == it->id) {
                gUnknown_0300699C->c[i] = sub_0802D28C(gUnknown_0804C8D4[i].x, gUnknown_0804C8D4[i].y + 0xA0,
                    &gUnknown_08070A4C[it->gfx << 4], j + 1);
                break;
            }
        }
    }
    s = sub_0802D28C(0xA2, 0xAF, gUnknown_03000090, 0);
    gUnknown_0300699C->p90 = s;
    sub_0800074C(s, gUnknown_0804C8F4);
    gUnknown_0300699C->p90->flags |= 0x10;
}

struct Pos {
    int x;
    int y;
};

struct Obj {
    unsigned char unk0[0xC];
    struct Pos pos;
};

struct Sound {
    unsigned char unk0;
    unsigned char alt;
    unsigned char id;
    unsigned char flags;
};

extern unsigned char gUnknown_0300332C[];
extern const struct Sound gUnknown_0805714C[];

int RandomRange(int, int);
int sub_0801C61C(struct Obj *, int);
int sub_0801BEB8(int);
int sub_0801CAD8(struct Pos, int, unsigned char);

int sub_080393C4(struct Obj *obj, int idx)
{
    unsigned char *game = gUnknown_0300332C;
    const struct Sound *tbl = gUnknown_0805714C;
    int ret;
    int snd;
    const struct Sound *e;
    struct Obj *player;

again:
    ret = 0;
    if ((*(unsigned int *)(game + 0x8C) & 0x4000) && idx != 0x89) {
        if (tbl[idx].flags & 4) {
            idx = 0x89;
            goto again;
        }
        if (tbl[idx].flags & 8) {
            idx = 0x8B;
            goto again;
        }
    }
    e = (const struct Sound *)(idx * sizeof(struct Sound) + (unsigned int)tbl);
    if (e->id != 0) {
        player = *(struct Obj **)(game + game[0xB9] * 0x7C);
        if (e->alt != 0 && RandomRange(0, 1) != 0)
            snd = e->alt;
        else
            snd = e->id;
        if (player == obj) {
            if (tbl[idx].flags & 2)
                ret = sub_0801C61C(obj, snd);
            else
                ret = sub_0801BEB8(snd);
        } else {
            if (tbl[idx].flags & 2)
                ret = sub_0801C61C(obj, snd);
            else
                ret = sub_0801CAD8(obj->pos, snd, tbl[idx].flags & 0x10);
        }
    }
    return ret;
}

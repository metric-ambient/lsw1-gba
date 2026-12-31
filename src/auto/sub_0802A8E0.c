struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char pad[0xC];
    int fC;
    int f10;
};

extern const int gUnknown_0804BA04[];

int sub_08012EC8(int, int);
int sub_0801419C(struct Vec pos);
int RandomRange(int, int);
int sub_0802A814(struct Obj *obj, struct Vec pos);
int sub_0802A9E4(struct Obj *obj, struct Vec *pos);

int sub_0802A8E0(struct Obj *obj, struct Vec *pos, unsigned int ang)
{
    int tries;
    int dist;

    sub_0801419C(*pos);
    if (sub_0802A814(obj, *pos) == 0 && sub_0802A9E4(obj, pos) != 0)
        return 1;
    tries = 3;
    do {
        dist = RandomRange(0x14, 0x28) << 16;
        ang += 8;
        if (ang > 0xFF)
            ang -= 0x100;
        pos->x = obj->fC + sub_08012EC8(gUnknown_0804BA04[0xFF & ~(ang + 0x40)], dist);
        pos->y = obj->f10 + sub_08012EC8(gUnknown_0804BA04[0xFF & ~ang], dist);
        tries--;
        sub_0801419C(*pos);
    } while (tries != 0 && (sub_0802A814(obj, *pos) != 0 || sub_0802A9E4(obj, pos) == 0));
    if (sub_0802A814(obj, *pos) != 0 || sub_0802A9E4(obj, pos) == 0)
        return 0;
    return 1;
}

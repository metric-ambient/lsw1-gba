struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char pad0[0xE];
    short x;
    unsigned char pad10[2];
    short y;
    unsigned char pad14[0x58 - 0x14];
    unsigned int unk58;
    unsigned char pad5C[0x5F - 0x5C];
    unsigned char unk5F;
};

int sub_08012FAC(struct Vec, int);

int sub_08001630(struct Obj *a, struct Obj *b)
{
    struct Vec pa;
    struct Vec pb;
    struct Vec d;
    int dir;
    unsigned int facing;

    pa.x = a->x;
    pa.y = a->y;
    pb.x = b->x;
    pb.y = b->y;
    d.x = pb.x - pa.x;
    d.y = pb.y - pa.y;
    dir = sub_08012FAC(d, a->unk58 & 0x20000000);
    facing = a->unk5F;
    switch (dir) {
    case 0:
        if (facing <= 1 || facing == 7)
            return 1;
        break;
    case 1:
        if (facing <= 2)
            return 1;
        break;
    case 2:
        if (facing >= 1 && facing <= 3)
            return 1;
        break;
    case 3:
        if (facing >= 2 && facing <= 4)
            return 1;
        break;
    case 4:
        if (facing >= 3 && facing <= 5)
            return 1;
        break;
    case 5:
        if (facing >= 4 && facing <= 6)
            return 1;
        break;
    case 6:
        if (facing >= 5 && facing <= 7)
            return 1;
        break;
    case 7:
        if (facing == 7 || facing == 0 || facing == 6)
            return 1;
        break;
    }
    return 0;
}

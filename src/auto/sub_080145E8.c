extern const unsigned char gUnknown_0804BE24[];

struct Obj {
    unsigned char unk00[0x24];
    int velX;
    int velY;
    unsigned char unk2C[0x2c];
    int flags;
    unsigned char unk5C[3];
    unsigned char dir;
};

void sub_080145E8(struct Obj *obj)
{
    int dir = obj->dir;

    if (obj->flags & 0x20000000)
        dir = gUnknown_0804BE24[dir * 2] >> 1;
    else if (obj->flags < 0)
        dir = (dir + 0x80) & 0xff;
    else
        dir = gUnknown_0804BE24[dir];
    obj->dir = dir;
    obj->velX = -obj->velX;
    obj->velY = -obj->velY;
}

struct P { int x; int y; };

struct Box { short l; short r; short t; short b; };

struct Obj {
    unsigned char unk00[0xc];
    struct P pos;
    struct P prev;
    struct P draw;
    unsigned char unk24[0x40 - 0x24];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int flags;
    unsigned char unk5C[0xa4 - 0x5c];
    struct Box box;
    unsigned char unkAC[0xb3 - 0xac];
    unsigned char unkB3;
    unsigned char unkB4[0xbc - 0xb4];
    unsigned short unkBC;
};

struct Unk030049F0 {
    unsigned char unk000[0x294];
    int unk294;
    int unk298;
};

extern struct Unk030049F0 gUnknown_030049F0;

void sub_08001CC8(int, int, int, struct P *);

int sub_08001F2C(struct Obj *obj)
{
    unsigned int flags = obj->flags;
    struct P cam;

    if ((flags & 0x20000) || (obj->unkBC & 0x100)) {
        obj->flags = flags | 0x400400;
        return 1;
    }
    obj->flags = flags & 0xFFBFFBFF;
    cam.x = gUnknown_030049F0.unk294;
    cam.y = gUnknown_030049F0.unk298;
    if (obj->flags & 0x1000000) {
        struct Box b;
        sub_08001CC8(obj->prev.x, obj->prev.y, obj->unk40, &cam);
        b = obj->box;
        if ((obj->unkB3 << 27) < 0) {
            b.r = -obj->box.l;
            b.l = -obj->box.r;
        }
        if (cam.x < -b.r)
            goto fail;
        if (cam.x > 0xf0 - b.l)
            goto fail;
        if (cam.y < -b.b)
            goto fail;
        if (cam.y > 0xa0 - b.t)
            goto fail;
    } else {
        struct P scr;
        int right, left;
        scr.x = (short)(obj->pos.x >> 16);
        scr.y = (short)(obj->pos.y >> 16);
        if ((obj->unkB3 << 27) < 0) {
            right = scr.x - obj->box.l;
            left = scr.x - obj->box.r;
        } else {
            right = obj->box.r + scr.x;
            left = obj->box.l + scr.x;
        }
        obj->draw = obj->pos;
        if (right < cam.x)
            goto fail;
        if (left > cam.x + 0xf0)
            goto fail;
        if (obj->box.b + scr.y < cam.y)
            goto fail;
        if (obj->box.t + scr.y > cam.y + 0xa0)
            goto fail;
    }
    obj->flags |= 0x400400;
    return 1;
fail:
    return 0;
}

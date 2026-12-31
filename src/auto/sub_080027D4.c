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
    unsigned char unk5C[4];
    void (*update)(struct Obj *);
    unsigned char unk64[0xa4 - 0x64];
    struct Box box;
    unsigned char unkAC[0xb3 - 0xac];
    unsigned char unkB3;
    unsigned char unkB4[0xbc - 0xb4];
    unsigned short unkBC;
    unsigned char unkBE[0xd4 - 0xbe];
    unsigned int unkD4;
    unsigned char unkD8[0xde - 0xd8];
    unsigned short unkDE;
};

struct Unk030049F0 {
    unsigned char unk000[0x294];
    int unk294;
    int unk298;
};

extern struct Unk030049F0 gUnknown_030049F0;
extern unsigned int gUnknown_03006B14;
extern int gUnknown_0300368C;
extern struct Obj *gUnknown_03002980[];
extern int gUnknown_03002BB8;
extern struct Obj *gUnknown_030024F8[];
extern int gUnknown_03002730;

void sub_0800037C(struct Obj *);
void sub_08001CC8(int, int, int, struct P *);
void sub_08015810(struct Obj *);
void sub_080157AC(struct Obj *);
void sub_08002C64(struct Obj *);
void sub_08002A80(struct Obj *);
void sub_080024DC(struct Obj *);
void sub_08001858(struct Obj *);

void sub_080027D4(struct Obj *obj)
{
    unsigned int flags = obj->flags;
    struct P cam;

    if (flags & 2) {
        sub_0800037C(obj);
        return;
    }
    if ((flags & 0x20000) || (obj->unkBC & 0x100)) {
        obj->flags = flags | 0x400400;
    } else {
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
                goto done;
            if (cam.x > 0xf0 - b.l)
                goto done;
            if (cam.y < -b.b)
                goto done;
            if (cam.y > 0xa0 - b.t)
                goto done;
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
                goto done;
            if (left > cam.x + 0xf0)
                goto done;
            if (obj->box.b + scr.y < cam.y)
                goto done;
            if (obj->box.t + scr.y > cam.y + 0xa0)
                goto done;
        }
        obj->flags |= 0x400400;
    }
done:
    flags = obj->flags;
    if (!(gUnknown_03006B14 & 0x4000)) {
        if (flags & 0x400)
            sub_08015810(obj);
        else
            sub_080157AC(obj);
    }
    if (!(obj->unkD4 & 0x20000000)) {
        if (((gUnknown_03006B14 & 0x40080001) == 0 && (flags & 0x408)) || (gUnknown_03006B14 & 0x4000)) {
            if (obj->flags & 0x80000)
                return;
            if (obj->update)
                obj->update(obj);
            if (obj->flags & 0x800)
                return;
            if (obj->unkDE)
                sub_08002C64(obj);
            sub_08002A80(obj);
            if (!(obj->unkD4 & 0x80))
                sub_080024DC(obj);
            if (obj->flags & 4)
                gUnknown_03002980[gUnknown_03002BB8++] = obj;
        } else {
            if (gUnknown_0300368C == 0x18) {
                if (flags & 0x800)
                    return;
                sub_08002A80(obj);
            }
            obj->prev = obj->pos;
        }
    }
    if (!(flags & 0x400000)) {
        sub_08001858(obj);
        return;
    }
    if (flags & 1)
        gUnknown_030024F8[gUnknown_03002730++] = obj;
}

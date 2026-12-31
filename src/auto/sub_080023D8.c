#include "functions.h"

struct Dst {
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
    unsigned char e;
    unsigned char pad[3];
};

struct AnimHdr {
    unsigned char unk0[2];
    unsigned char unk2;
    unsigned char unk3;
    unsigned char unk4;
    unsigned char unk5;
    unsigned char unk6[4];
    unsigned char unkA;
    unsigned char count;
    unsigned short offs[1];
};

struct Anim {
    unsigned char unk0[4];
    struct AnimHdr *data;
};

struct AnimState {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2;
    unsigned char frame;
    struct Anim *anim;
};

struct Pos {
    unsigned short x;
    unsigned short y;
};

struct Obj {
    unsigned char unk0[0x58];
    unsigned int flags;
    unsigned char unk5C[0x14];
    unsigned char unk70;
    unsigned char unk71;
    unsigned char unk72;
    unsigned char unk73;
    unsigned char unk74[3];
    unsigned char unk77;
    unsigned char unk78[4];
    struct Dst parts[3];
    struct AnimState as;
    unsigned char unk9C[8];
    unsigned short unkA4;
    unsigned short unkA6;
    unsigned short unkA8;
    unsigned short unkAA;
};

void sub_080023D8(void *arg0)
{
    struct Obj *obj = arg0;
    struct AnimState *as = &obj->as;
    struct AnimHdr *hdr;
    unsigned char *frame;
    struct Pos *pos;
    unsigned char (*src)[6];
    int i;
    int n;

    if (as->unk2 == as->frame && (obj->flags & 0x80) == 0)
        return;
    hdr = as->anim->data;
    if (hdr != 0) {
        frame = (unsigned char *)hdr->offs + hdr->offs[as->frame];
        pos = (struct Pos *)(frame + 6);
        obj->unk70 = hdr->unk2;
        obj->unk71 = hdr->unk3;
        obj->unk72 = hdr->unk4;
        obj->unk73 = hdr->unk5;
        obj->unkA4 = pos->x;
        obj->unkA6 = pos->x + frame[2];
        obj->unkA8 = pos->y;
        obj->unkAA = pos->y + frame[3];
        src = (unsigned char (*)[6])(frame + (hdr->unkA * 2 + 0xA));
        n = hdr->count;
        for (i = n - 1; i >= 0; i--) {
            obj->parts[i].a = src[i][0];
            obj->parts[i].c = src[i][2];
            obj->parts[i].b = src[i][1];
            obj->parts[i].d = src[i][3];
            obj->parts[i].e = src[i][4];
        }
        for (i = n; i <= 1; i++)
            obj->parts[i].e = 0;
        obj->unk77 = n;
    }
    obj->flags |= 0x80;
}

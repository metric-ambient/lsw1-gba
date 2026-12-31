struct Vec {
    int x;
    int y;
};

struct Entry {
    unsigned char pad0[4];
    short x;
    short y;
    signed char w;
    signed char h;
    unsigned char unkA;
};

struct Obj {
    unsigned char pad0[0xC];
    struct Vec pos;
    struct Vec prev;
    unsigned char pad1C[0x40 - 0x1C];
    int unk40;
    unsigned char pad44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char pad5C[0x70 - 0x5C];
    signed char unk70;
    signed char unk71;
    signed char unk72;
    signed char unk73;
    unsigned char pad74[0x77 - 0x74];
    unsigned char unk77;
    unsigned char unk78;
    unsigned char pad79[0x7C - 0x79];
    signed char unk7C;
    signed char unk7D;
    signed char unk7E;
    signed char unk7F;
    unsigned char unk80;
    unsigned char pad81[0xB3 - 0x81];
    unsigned char unkB3_0 : 4;
    unsigned char unkB3_4 : 1;
    unsigned char unkB3_5 : 3;
    unsigned char unkB4;
    unsigned char unkB5_0 : 4;
    unsigned char unkB5_4 : 4;
    unsigned char padB6[0xD4 - 0xB6];
    unsigned int unkD4;
    unsigned char padD8[0xE2 - 0xD8];
    unsigned char unkE2;
    unsigned char padE3[0x11C - 0xE3];
    struct Obj *unk11C;
    struct Obj *unk120;
    struct Obj *unk124;
    unsigned char unk128;
    unsigned char unk129;
    unsigned char unk12A;
};

struct Unk03006B1C {
    unsigned char unk0[0x460];
    unsigned char unk460;
};

extern struct Unk03006B1C gUnknown_03006B1C;

void *sub_08004A14(unsigned char, unsigned char);
struct Obj *sub_08033374(int, int);
int sub_0801419C(struct Vec);
void sub_080144F4(void *);

struct Obj *sub_0803401C(unsigned char arg0, unsigned char arg1)
{
    struct Entry *entry = sub_08004A14(arg0, arg1);
    struct Obj *obj;
    struct Obj *body;
    struct Obj *left;
    struct Obj *right;

    obj = sub_08033374(0, 0xD);
    obj->unkE2 = 0x14;
    if (gUnknown_03006B1C.unk460) {
        obj->unk12A = 1;
        obj->unkB5_4 = 2;
    }

    body = sub_08033374(0, 0xE);
    body->pos.x = entry->x << 16;
    body->pos.y = entry->y << 16;
    body->prev = body->pos;
    body->unk40 = sub_0801419C(body->pos);
    body->unk72 = -entry->h;
    body->unk73 = entry->h;
    body->unk70 = -entry->w;
    body->unk71 = entry->w;
    body->unk7E = -entry->h;
    body->unk7F = entry->h;
    body->unk7C = -entry->w;
    body->unk7D = entry->w;
    body->unk80 = 1;
    body->unk77 = 1;
    body->unk78 = 0xFF;
    body->unk58 &= ~1;

    if (entry->unkA == 1) {
        if (gUnknown_03006B1C.unk460 == 0)
            left = sub_08033374(0, 0xB);
        else
            left = sub_08033374(0, 0xF);
        left->pos.x = entry->x << 16;
        left->pos.y = (entry->y - entry->h) << 16;
        left->unkB3_4 = 1;
        if (gUnknown_03006B1C.unk460 == 0)
            right = sub_08033374(0, 0xC);
        else
            right = sub_08033374(0, 0x10);
        right->pos.x = entry->x << 16;
        right->pos.y = (entry->y + entry->h) << 16;
        right->unkB3_4 = 1;
        obj->unkB3_4 = 1;
    } else {
        if (gUnknown_03006B1C.unk460 == 0)
            left = sub_08033374(0, 0xB);
        else
            left = sub_08033374(0, 0xF);
        left->pos.y = entry->y << 16;
        left->pos.x = (entry->x - entry->w) << 16;
        left->unkB3_4 = 0;
        if (gUnknown_03006B1C.unk460 == 0)
            right = sub_08033374(0, 0xC);
        else
            right = sub_08033374(0, 0x10);
        right->pos.y = entry->y << 16;
        right->pos.x = (entry->x + entry->w) << 16;
        right->unkB3_4 = 0;
        obj->unkB3_4 = 0;
    }

    left->unk40 = body->unk40;
    right->unk40 = body->unk40;
    obj->unk40 = body->unk40;
    left->unk40 = body->unk40;
    right->unk40 = body->unk40;
    obj->unk40 = body->unk40;
    obj->unk11C = left;
    obj->unk120 = right;
    obj->unk124 = body;
    body->unk124 = obj;
    left->unkD4 |= 0x80;
    right->unkD4 |= 0x80;
    obj->unkD4 |= 0x80;
    body->unkD4 |= 0x80;
    left->prev = left->pos;
    sub_080144F4(left);
    right->prev = right->pos;
    sub_080144F4(right);
    sub_080144F4(obj);
    return obj;
}

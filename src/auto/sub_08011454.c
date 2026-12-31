extern unsigned short gKeyState[];

struct Vec {
    int x;
    int y;
};

typedef struct Obj {
    unsigned char pad0[12];
    struct Vec pos;
    unsigned char pad1[0x5F - 0x14];
    unsigned char f5F;
    unsigned char pad2[0xE3 - 0x60];
    unsigned char fE3;
} Obj;

struct Obj *sub_0802AD08(struct Obj *p, unsigned int a, unsigned int b);
unsigned int sub_080015E0(struct Vec from, struct Vec to, int arg);

void sub_08011454(struct Obj *p)
{
    struct Obj *q;

    if (gKeyState[0] & 0xF0)
        return;
    q = sub_0802AD08(p, 0x28, 0xF0 << 15);
    if (q == 0)
        return;
    p->f5F = ((sub_080015E0(p->pos, q->pos, 0) + 0x10) & 0xFF) >> 5;
    p->fE3 |= 0x10;
}

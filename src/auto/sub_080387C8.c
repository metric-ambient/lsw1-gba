struct Vec {
    int x;
    int y;
};

struct Pos387C8 {
    unsigned char pad0[0xc];
    struct Vec pos;
};

struct Obj387C8 {
    unsigned char pad0[0xf2];
    unsigned short flagsF2;
    unsigned char padF4[0x112 - 0xf4];
    unsigned char unk112;
};

void sub_08037FF8(void *);
int RandomRange(int, int);
void sub_08036140(void *, struct Vec);
void sub_0802AB1C(void *, unsigned int);

void sub_080387C8(struct Obj387C8 *o, struct Pos387C8 *from)
{
    struct Vec pos = from->pos;

    sub_08037FF8(o);
    if (!(o->flagsF2 & 0x120)) {
        pos.x += RandomRange(-15, 15);
        sub_08036140(o, pos);
    }
    o->unk112 = 2;
    sub_0802AB1C(o, 0x12c);
}

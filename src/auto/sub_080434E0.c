struct Obj {
    unsigned char pad0[0x58];
    unsigned int flags;
    unsigned char pad5C[0x60];
    unsigned short unkBC;
    unsigned char padBE;
    unsigned char unkBF;
    unsigned char padC0[0x1c];
    unsigned short unkDC;
    unsigned char padDE[3];
    unsigned char unkE1;
    unsigned char unkE2;
};

void sub_08000494(void *);

void sub_080434E0(struct Obj *o)
{
    if (o->unkE1 == 1)
        sub_08000494(o);
    switch (o->unkE2) {
    case 25:
        o->unkBF = 0x8c;
        if (o->flags & 0x48000) {
            o->unkDC = 0x28;
            o->unkE2 = 0x2f;
        }
        break;
    case 47:
        if (--o->unkDC == 0xffff) {
            o->unkDC = 5;
            o->unkBC |= 0x20;
            o->unkE2 = 6;
        }
        break;
    case 6:
        if (--o->unkDC == 0xffff)
            sub_08000494(o);
        break;
    case 20:
        if (o->unkDC == 0)
            o->unkE2 = 8;
        o->unkDC--;
        break;
    case 8:
        break;
    }
}

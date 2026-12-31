typedef struct Obj Obj;
struct Obj {
    unsigned char _00[0xc];
    void *x;
    void *y;
    unsigned char _14[0x44];
    unsigned int flags;
    unsigned char type;
    unsigned char _5D[0x83];
    unsigned char unkE0;
    unsigned char _E1;
    unsigned char unkE2;
    unsigned char _E3[0x1b];
    unsigned char unkFE;
};

struct Row {
    unsigned char _00[0x1a];
    unsigned short damage;
    unsigned char _1C[0x14];
};

extern unsigned char gUnknown_03006B1C[];
extern const struct Row gUnknown_0804FB00[];

extern int sub_08008948(void *, void *);
extern void sub_08010BE4(void *, int, int);
extern void *sub_080393C4(void *, unsigned char);
extern int RandomRange(int, int);
extern int sub_08009CCC(void *, void *);
extern void sub_0802ABAC(void *, void *, void *);
extern int sub_08011528(void *, void *);

void sub_080091B8(Obj *a, Obj *b)
{
    int flag = 0;
    unsigned char e;

    if (sub_08008948(a, b) != 0)
        return;
    if (b->type == 1 && b->unkE2 != 9 && !(b->flags & 0x20)) {
        if (a->unkE0 == 0x67 || a->unkE0 == 0x68) {
            if (b->unkFE == 0 && !(gUnknown_03006B1C[0x29a] & 2))
                flag = 1;
            sub_08010BE4(b, (gUnknown_0804FB00[a->unkE0].damage * 100) >> 8, 5);
            goto hit;
        } else if (a->unkE0 == 0x57) {
            if (b->unkFE == 0 && !(gUnknown_03006B1C[0x29a] & 2))
                sub_080393C4(b, 0x4e);
            sub_08010BE4(b, (gUnknown_0804FB00[a->unkE0].damage * 5u) >> 5, 5);
            if (RandomRange(0, 0x63) > 0x14)
                goto done;
            goto hit;
        } else if ((e = a->unkE2) == 5) {
            if (sub_08009CCC(b, a) != 0)
                return;
            if (b->unkFE == 0 && !(gUnknown_03006B1C[0x29a] & 2))
                flag = 1;
            sub_08010BE4(b, (gUnknown_0804FB00[a->unkE0].damage * 5u) >> 5, 2);
            sub_0802ABAC(b, a->x, a->y);
        hit:
            sub_08011528(b, a);
        } else if (a->unkE0 == 0x63 && (e == 0x39 || e == 0x2f || e == 0x30)) {
            sub_080393C4(a, 0x3a);
            sub_08010BE4(b, (gUnknown_0804FB00[a->unkE0].damage * 5u) >> 5, 2);
            sub_0802ABAC(b, a->x, a->y);
            sub_08011528(b, a);
        }
    }
done:
    if (flag) {
        switch (a->unkE2) {
        case 0x35:
        case 0x36:
            sub_080393C4(a, 0x3b);
            break;
        case 0x37:
        case 0x38:
            sub_080393C4(a, 0x3a);
            break;
        default:
            sub_080393C4(a, 0x3c);
            break;
        }
    }
}

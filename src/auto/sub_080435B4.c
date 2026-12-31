struct Entry080435B4
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
};

struct Obj080435B4
{
    unsigned char unk00[0x58];
    int unk58;
    unsigned char unk5C[0x84];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0x0C];
    unsigned char unkEF;
};

extern const unsigned char gUnknown_080719CC[];
extern const unsigned char gUnknown_080719D3[];
extern const struct Entry080435B4 gUnknown_08071940[];
extern void *const gUnknown_080719B0[];
void sub_08033374(struct Obj080435B4 *, int);
void sub_080393C4(struct Obj080435B4 *, int);
void sub_08000C7C(struct Obj080435B4 *, const struct Entry080435B4 *, void *, int);
void sub_0800074C(struct Obj080435B4 *, const struct Entry080435B4 *);
void sub_08000494(struct Obj080435B4 *);
void sub_08004458(unsigned char, unsigned char);

void sub_080435B4(struct Obj080435B4 *obj)
{
    void *p;

    sub_08033374(obj, gUnknown_080719CC[obj->unkE0]);
    sub_080393C4(obj, gUnknown_080719D3[obj->unkE0]);
    if (gUnknown_08071940[obj->unkE0].unk4 != 0) {
        p = gUnknown_080719B0[obj->unkE0];
        if (p != 0)
            sub_08000C7C(obj, &gUnknown_08071940[obj->unkE0], p, 0);
        else
            sub_0800074C(obj, &gUnknown_08071940[obj->unkE0]);
    } else {
        sub_08000494(obj);
    }
    obj->unkE2 = 0x19;
    obj->unk58 &= ~0x204;
    sub_08004458(0, obj->unkEF);
}

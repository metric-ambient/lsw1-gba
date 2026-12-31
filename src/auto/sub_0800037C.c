struct List {
    void *unk0;
    void *cur;
    unsigned short count;
};

struct Slot {
    unsigned short a;
    unsigned short b;
    int c;
    int d;
};

struct Obj {
    void *unk0;
    void *next;
    unsigned char unk8[0x50];
    unsigned int flags;
    unsigned char unk5C;
    unsigned char unk5D;
    unsigned char unk5E;
    unsigned char unk5F[0x51];
    unsigned char unkB0;
    unsigned int mode : 2;
    unsigned int unkB1_2 : 3;
    unsigned int flip : 1;
    unsigned char unkB2[6];
    unsigned short unkB8;
    unsigned short unkBA;
    unsigned short unkBC;
    unsigned char unkBE[10];
    struct Slot slots[1];
};

extern unsigned int gUnknown_03006B14;
extern struct List gUnknown_030024EC;
extern unsigned char gUnknown_03002738[];

void sub_080157AC(void *);
void sub_08004AC4(int, int, int);
void sub_08003D48(void *);
void sub_0801E61C(unsigned short, int, unsigned char);
void sub_08012C28(void *, void *, void *);

void sub_0800037C(unsigned int arg0)
{
    struct Obj *obj = (struct Obj *)arg0;
    unsigned int i;

    if (obj->unk5C == 0xFF)
        return;
    if ((gUnknown_03006B14 & 0x4000) == 0)
        sub_080157AC(obj);
    if (obj->flags & 0x800000)
        sub_08004AC4(0, obj->unk5D, obj->unk5E);
    obj->unk5C = 0xFF;
    if (obj->mode == 1 || obj->mode == 3)
        sub_08003D48(obj);
    sub_0801E61C(obj->unkBA, obj->unkB8, obj->flip);
    if (obj->unkBC & 0x40) {
        for (i = 0; i < 1; i++) {
            sub_0801E61C(obj->slots[i].b, obj->slots[i].a, obj->flip);
            obj->slots[i].b = 0xFFFF;
            obj->slots[i].a = 0;
            obj->slots[i].c = 0;
        }
    }
    if (gUnknown_030024EC.cur == obj)
        gUnknown_030024EC.cur = obj->next;
    sub_08012C28(gUnknown_03002738, &gUnknown_030024EC, obj);
    gUnknown_030024EC.count--;
}

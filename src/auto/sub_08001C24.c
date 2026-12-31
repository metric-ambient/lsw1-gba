struct Obj
{
    unsigned char unk00[0x58];
    unsigned int flags;
    unsigned char unk5C[0x58];
    unsigned short frame : 10;
    unsigned short frameHi : 6;
    unsigned char unkB6[4];
    unsigned short nextFrame;
};

struct ObjList
{
    unsigned char unk00[8];
    unsigned char count;
    unsigned char unk09[3];
    struct Obj *items[1];
};

struct State
{
    unsigned char unk00[0x38];
    unsigned short unk38;
};

extern struct State *gUnknown_030034A4;
extern struct ObjList gUnknown_03002734;

void sub_08001858(struct Obj *);
void sub_0801E8C0(void);

void sub_08001C24(void)
{
    int i;

    if (gUnknown_030034A4->unk38 != 0) {
        for (i = 0; i < gUnknown_03002734.count; i++) {
            struct Obj *obj = gUnknown_03002734.items[i];
            unsigned int flags = obj->flags;

            if (flags & 2) {
                sub_08001858(obj);
            } else if (flags & 0x80) {
                obj->flags = flags & ~0x80;
                obj->frame = obj->nextFrame;
            }
        }
        gUnknown_03002734.count = 0;
        sub_0801E8C0();
    }
}

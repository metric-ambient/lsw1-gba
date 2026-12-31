struct Box {
    signed char left;
    signed char right;
    signed char top;
    signed char bottom;
    unsigned char unk4;
    unsigned char unk5;
    unsigned short unk6;
};

struct Rect {
    int left;
    int right;
    int top;
    int bottom;
};

struct Hitbox {
    unsigned int unk0;
    signed char unk4;
    unsigned char unk5[3];
};

struct Obj {
    unsigned char unk00[0x0C];
    int x;
    int y;
    unsigned char unk14[0x40 - 0x14];
    int z;
    unsigned char unk44[0x78 - 0x44];
    unsigned char unk78;
    unsigned char unk79[0x7C - 0x79];
    struct Hitbox hitboxes[4];
};

extern int sub_08001F2C(struct Obj *obj);
extern struct Box sub_08001B00(struct Obj *obj, int index);
extern void sub_080140E8(struct Obj *obj, struct Rect *rect);
extern void sub_080431E4(int x, int y, int z);
extern struct Obj *gUnknown_030073A0[];
extern unsigned char gUnknown_03007440[];
extern unsigned char gUnknown_03007420[];
extern unsigned char gUnknown_03007460;

void sub_08043014(void)
{
    unsigned int i;
    struct Obj *obj;
    struct Rect rect;
    struct Box box;

    for (i = 0; i < gUnknown_03007460; i++) {
        obj = gUnknown_030073A0[i];
        if (sub_08001F2C(obj) != 0) {
            if (gUnknown_03007440[i] == 0) {
                if (gUnknown_03007420[i] == 100) {
                    sub_080140E8(obj, &rect);
                    box.left = rect.left;
                    box.right = rect.right;
                    box.top = rect.top;
                    box.bottom = rect.bottom;
                } else {
                    if (obj->hitboxes[gUnknown_03007420[i]].unk4 == 0)
                        continue;
                    box = sub_08001B00(obj, gUnknown_03007420[i]);
                }
                sub_080431E4(obj->x + (box.left << 16), obj->y + (box.top << 16), obj->z);
                sub_080431E4(obj->x + (box.right << 16), obj->y + (box.top << 16), obj->z);
                sub_080431E4(obj->x + (box.right << 16), obj->y + (box.bottom << 16), obj->z);
                sub_080431E4(obj->x + (box.left << 16), obj->y + (box.bottom << 16), obj->z);
                sub_080431E4(obj->x + (box.left << 16), obj->y + (box.top << 16), obj->z + (obj->unk78 << 16));
                sub_080431E4(obj->x + (box.right << 16), obj->y + (box.top << 16), obj->z + (obj->unk78 << 16));
                sub_080431E4(obj->x + (box.right << 16), obj->y + (box.bottom << 16), obj->z + (obj->unk78 << 16));
                sub_080431E4(obj->x + (box.left << 16), obj->y + (box.bottom << 16), obj->z + (obj->unk78 << 16));
                gUnknown_03007440[i] = 50;
            }
        }
        if (gUnknown_03007440[i] != 0)
            gUnknown_03007440[i]--;
    }
}

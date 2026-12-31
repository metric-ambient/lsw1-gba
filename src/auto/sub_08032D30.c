struct Sub32D30Obj {
    unsigned char unk0[0x5F];
    unsigned char unk5F;
    unsigned char unk60[4];
    void *unk64;
    unsigned char unk68[0x6C];
    unsigned int unkD4;
    unsigned char unkD8[9];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0xE];
    unsigned short unkF2;
    unsigned char unkF4[0x17];
    unsigned char unk10B;
    unsigned char unk10C[0x10];
    unsigned short unk11C;
};

extern struct Sub32D30Obj *gUnknown_0300340C;
extern const int gUnknown_0804B704[];
extern unsigned char gUnknown_030049F0[];

void sub_080020FC(struct Sub32D30Obj *, int);
void sub_08033374(struct Sub32D30Obj *, int);
void sub_08037548(struct Sub32D30Obj *, int, int, int);
void sub_0803AB34(struct Sub32D30Obj *);
void sub_08035F20(struct Sub32D30Obj *);
void sub_08007908(struct Sub32D30Obj *, int, int, int);
void sub_08036AF0(struct Sub32D30Obj *, int);
void sub_0803ABE0(struct Sub32D30Obj *);

void sub_08032D30(struct Sub32D30Obj *obj)
{
    int angle;
    unsigned int target;
    unsigned int cur;
    unsigned int state;

    state = obj->unkE2;
    switch (state) {
    case 0:
        sub_080020FC(obj, 0x24);
        angle = obj->unk5F - 0xA0;
        if (angle < 0)
            angle += 0x100;
        if (angle > 0x40 && angle < 0xC0)
            obj->unk10B = 0x20;
        else
            obj->unk10B = 0xA0;
        sub_08033374(obj, 0x22);
        obj->unk11C = 15;
        break;
    case 0x24:
        if (gUnknown_0300340C->unkE2 != 0x4D)
            goto fallback;
        target = obj->unk10B;
        if ((obj->unk5F >> 3) != (target >> 3)) {
            cur = obj->unk5F;
            if (target < cur)
                target += 0x100;
            if (target - cur > 0x80) {
                obj->unk5F = cur - 2;
                obj->unkE3 |= 0x22;
            } else {
                obj->unk5F = cur + 2;
                obj->unkE3 |= 0x22;
            }
            break;
        }
        obj->unkE3 |= 4;
        sub_08037548(obj, 4, ((obj->unk5F + 0x10) & 0xFF) >> 5, 0);
        sub_080020FC(obj, 0x2F);
        obj->unk11C = 15;
        break;
    case 0x2F:
        if (--obj->unk11C == 0) {
            gUnknown_0300340C->unkE1 = 0x19;
            gUnknown_0300340C->unkE2 = 2;
            gUnknown_0300340C->unk64 = obj;
            obj->unkF2 |= 0x100;
            obj->unkD4 |= 0x01000000;
            sub_0803AB34(gUnknown_0300340C);
            sub_08035F20(obj);
            sub_08007908(obj, gUnknown_0804B704[0], gUnknown_0804B704[1], 0);
            gUnknown_030049F0[0x2A2] = 0;
        } else if (gUnknown_0300340C->unkE2 == 0x4D) {
            break;
        }
    fallback:
        sub_08036AF0(obj, 0);
        break;
    default:
        sub_0803ABE0(obj);
        break;
    }
}

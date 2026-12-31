struct Vec {
    int x;
    int y;
};

struct inner {
    unsigned char unk00[0x0C];
    struct Vec pos;
};

struct unk {
    unsigned char unk00[0x0C];
    struct Vec pos;
    unsigned char unk14[0x4B];
    unsigned char unk5F;
    unsigned char unk60[4];
    struct inner *unk64;
    unsigned char unk68[0x7A];
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0x38];
    unsigned short unk11C;
};

extern void sub_080020FC(struct unk *obj, int val);
extern void sub_08033374(struct unk *obj, int val);
extern void sub_080393C4(struct unk *obj, int val);
extern void sub_08036AF0(struct unk *obj, unsigned int val);
extern void sub_0803ABE0(struct unk *obj);
extern unsigned int sub_080015E0(struct Vec from, struct Vec to, int arg);

void sub_08031BE4(struct unk *obj)
{
    unsigned int state = obj->unkE2;
    unsigned int dir;
    unsigned int cur;

    switch (state) {
    case 0:
        sub_080020FC(obj, 0x24);
        obj->unk11C = 50;
        break;
    case 0x24:
        if (obj->unk11C == 20) {
            sub_08033374(obj, 0x1E);
            sub_080393C4(obj, 0x7E);
        }
        dir = sub_080015E0(obj->pos, obj->unk64->pos, 0) >> 4 << 4;
        if (dir == 0x100 || obj->unk11C == 0) {
            dir = obj->unk5F;
            state = 2;
        } else {
            obj->unk11C--;
        }
        if ((obj->unk5F >> 4) != (dir >> 4)) {
            cur = obj->unk5F;
            if (dir < cur)
                dir += 0x100;
            if (dir - cur > 0x80) {
                obj->unk5F = cur - 2;
                obj->unkE3 |= 0x22;
            } else {
                obj->unk5F = cur + 2;
                obj->unkE3 |= 0x22;
            }
        }
        break;
    default:
        sub_0803ABE0(obj);
        break;
    }
    if (state == 2)
        sub_08036AF0(obj, 0);
}

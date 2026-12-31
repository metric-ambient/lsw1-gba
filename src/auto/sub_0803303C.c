struct Vec {
    int x;
    int y;
};

struct Unk98b {
    unsigned char unk0[6];
    unsigned short unk6;
};

struct Unk98a {
    unsigned char unk0[4];
    struct Unk98b *unk4;
};

typedef struct Obj {
    unsigned char unk00[0xC];
    struct Vec pos;
    unsigned char unk14[0x40 - 0x14];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C[3];
    unsigned char unk5F;
    unsigned char unk60[0x98 - 0x60];
    struct Unk98a *unk98;
    unsigned char unk9C[0xE2 - 0x9C];
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4;
    unsigned char unkE5[0xF9 - 0xE5];
    unsigned char unkF9;
} Obj;

extern const struct Vec gUnknown_08047DCC[];

extern void sub_08037798(void *, int);
extern void sub_080020FC(Obj *, int);
extern void sub_0802A758(void *, int);
extern void sub_0802AF4C(void *);
extern void sub_08037548(Obj *, int, int, int);
extern Obj *sub_08033374(Obj *, int);
extern int sub_08012EC8(int, int);
extern void sub_080312B0(struct Vec, int, int, int, int, int, void *);
extern void sub_08036AF0(Obj *, int);
extern void sub_0803ABE0(void *);

void sub_0803303C(Obj *obj)
{
    int done = 0;
    Obj *fx;

    switch (obj->unkE2) {
    case 0:
        sub_08037798(obj, 0);
        sub_080020FC(obj, 0x2F);
        obj->unkF9 = 0;
        sub_0802A758(obj, 0);
        obj->unk58 &= ~0x8000;
        obj->unk58 &= ~0x40000;
        obj->unk58 |= 0x40;
        sub_0802AF4C(obj);
        sub_08037548(obj, 0x10, ((obj->unk5F + 0x10) & 0xFF) >> 5, 0);
        obj->unkE4 = 5;
        break;
    case 47:
        if (obj->unk58 & 0x8000) {
            done = 1;
            sub_080020FC(obj, 0x30);
        }
        break;
    case 48:
        if (obj->unk58 & 0x8000) {
            fx = sub_08033374(obj, 0x39);
            fx->pos.x += sub_08012EC8(gUnknown_08047DCC[((obj->unk5F + 0x10) & 0xFF) >> 5].x, 0x1A0000);
            fx->pos.y += sub_08012EC8(gUnknown_08047DCC[((obj->unk5F + 0x10) & 0xFF) >> 5].y, 0x1A0000);
            sub_080312B0(fx->pos, fx->unk40, 0x208000, 0xA0000, 0x2D, 6, 0);
            sub_080020FC(obj, 0x31);
            obj->unk58 &= ~0x40;
            done = 1;
        }
        break;
    case 49:
        if (obj->unk58 & 0x8000) {
            sub_080020FC(obj, 2);
            done = 1;
            obj->unk58 |= 0x40;
        }
        break;
    case 2:
        if ((obj->unk58 & 0x48000) || obj->unk98->unk4->unk6 == 1) {
            obj->unk58 &= ~0x40;
            sub_08036AF0(obj, 0);
            obj->unkE4 = 1;
        }
        break;
    default:
        obj->unk58 &= ~0x40;
        sub_0803ABE0(obj);
        break;
    }

    if (done)
        obj->unk58 &= ~0x8000;
}

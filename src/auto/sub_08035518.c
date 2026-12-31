struct Vec {
    int x;
    int y;
};

struct Anim {
    unsigned char unk00[0x34];
};

struct Obj {
    unsigned char unk00[0x0C];
    struct Vec pos;
    unsigned char unk14[0x40 - 0x14];
    int unk40;
    unsigned char unk44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char unk5C[0x68 - 0x5C];
    struct Obj *unk68;
    unsigned char unk6C[0xB5 - 0x6C];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[0xBC - 0xB6];
    unsigned short unkBC;
    unsigned char unkBE;
    unsigned char unkBF;
    unsigned char unkC0[0xDC - 0xC0];
    unsigned short unkDC;
    unsigned char unkDE[0xE2 - 0xDE];
    unsigned char unkE2;
    unsigned char unkE3[0xF2 - 0xE3];
    unsigned short unkF2;
    unsigned char unkF4[0x10F - 0xF4];
    unsigned char unk10F;
};

extern void sub_08000C7C(struct Obj *obj, const struct Anim *anim, const void *gfx, int c);
extern void sub_080020FC(struct Obj *obj, int state);
extern void sub_08000494(struct Obj *obj);
extern void sub_08036AF0(struct Obj *obj, int arg);
extern const struct Anim gUnknown_08054F54[];
extern const unsigned char gUnknown_083B3A48[];

void sub_08035518(struct Obj *obj)
{
    if (obj->unk68 != 0) {
        obj->unkB5_2 = obj->unk68->unkB5_2;
        obj->unkBF = obj->unk68->unkBF;
        obj->pos.y = obj->unk68->pos.y + 0x10000;
        obj->unk40 = obj->unk68->unk40;
    }
    switch (obj->unkE2) {
    case 0x14:
        if (obj->unk58 & 0x40000) {
            sub_08000C7C(obj, &gUnknown_08054F54[obj->unk10F], gUnknown_083B3A48, 0);
            sub_080020FC(obj, 0x13);
            obj->unkBC |= 0x20;
        }
        break;
    case 0x13:
        if (obj->unk68 != 0) {
            if ((obj->unk68->unk58 & 2) || obj->unk68->unkE2 == 0x19) {
                obj->unk68 = 0;
                obj->unkDC = 0;
            }
            obj->pos = obj->unk68->pos;
        }
        if (obj->unkDC == 0)
            sub_080020FC(obj, 2);
        else if (obj->unkDC <= 50) {
            if (obj->unkDC & 1)
                obj->unk58 &= ~1;
            else
                obj->unk58 |= 1;
        } else
            obj->unk58 |= 1;
        obj->unkDC--;
        break;
    case 2:
        sub_08000494(obj);
        if (obj->unk68 != 0) {
            sub_08036AF0(obj->unk68, 0);
            obj->unk68->unkF2 &= ~0x100;
        }
        break;
    }
}

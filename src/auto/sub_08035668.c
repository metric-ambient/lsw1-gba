void sub_08000C7C(void *arg0, const void *arg1, const void *arg2, int arg3);
void sub_080020FC(void *obj, int val);
void sub_08000494(void *obj);

extern const unsigned char gUnknown_08054F54[];
extern const unsigned char gUnknown_083B3A48[];

struct Sub {
    unsigned char unk00[0x14];
    int unk14;
    int unk18;
    unsigned char unk1C[0x24];
    int unk40;
    unsigned char unk44[0x14];
    unsigned int unk58;
};

struct Obj {
    unsigned char unk00[0xc];
    int unk0C;
    int unk10;
    unsigned char unk14[0x2c];
    int unk40;
    unsigned char unk44[0x14];
    unsigned int unk58;
    unsigned char unk5C[0xc];
    struct Sub *unk68;
    unsigned char unk6C[0x70];
    unsigned short unkDC;
    unsigned char unkDE[4];
    unsigned char unkE2;
    unsigned char unkE3[0x2c];
    unsigned char unk10F;
};

void sub_08035668(struct Obj *obj)
{
    struct Sub *sub = obj->unk68;

    if (sub != 0) {
        obj->unk0C = sub->unk14;
        obj->unk10 = sub->unk18 + 0x10000;
        obj->unk40 = sub->unk40;
    }
    switch (obj->unkE2) {
    case 0x14:
        if (obj->unk58 & 0x40000) {
            sub_08000C7C(obj, gUnknown_08054F54 + obj->unk10F * 0x34, gUnknown_083B3A48, 0);
            sub_080020FC(obj, 0x13);
        }
        break;
    case 0x13:
        if (obj->unk68 != 0 && (obj->unk68->unk58 & 2)) {
            obj->unk68 = 0;
            obj->unkDC = 0;
        }
        if (obj->unkDC == 0) {
            sub_080020FC(obj, 2);
        } else if (obj->unkDC <= 0x32) {
            if (obj->unkDC & 1)
                obj->unk58 &= ~1;
            else
                obj->unk58 |= 1;
        } else {
            obj->unk58 |= 1;
        }
        obj->unkDC--;
        break;
    case 2:
        sub_08000494(obj);
        break;
    }
}

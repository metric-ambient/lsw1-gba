struct Obj {
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    unsigned char unk1C[0x38 - 0x1C];
    short unk38;
    unsigned short unk3A;
    unsigned char unk3C[0x4E - 0x3C];
    unsigned char unk4E;
};

struct Mgr {
    unsigned char unk00[0x1C];
    unsigned char unk1C;
};

extern unsigned int gUnknown_03006B14;
extern struct Mgr gUnknown_03004920;

void sub_08016108(struct Obj *);
void sub_080169F8(struct Obj *);
void sub_08016A60(struct Obj *);
void sub_08016AD8(struct Obj *);
void sub_08016B50(struct Obj *);
void sub_08016BD8(struct Obj *);
void sub_08016CC4(struct Obj *);
void sub_08016DDC(struct Obj *);
void sub_08016E00(struct Obj *);
unsigned char sub_08016E24(struct Obj *);
signed char sub_08016FD8(struct Obj *);

signed char sub_080168F8(struct Obj *obj)
{
    int ret = 0;
    unsigned char hit;

    if (--obj->unk38 == -1) {
        sub_08016108(obj);
    } else {
    switch (obj->unk4E) {
    case 0:
        sub_080169F8(obj);
        break;
    case 1:
        sub_08016A60(obj);
        break;
    case 2:
        sub_08016AD8(obj);
        break;
    case 6:
        sub_08016B50(obj);
        break;
    case 9:
        sub_08016BD8(obj);
        break;
    case 12:
        sub_08016CC4(obj);
        break;
    case 10:
        sub_08016DDC(obj);
        break;
    case 11:
        sub_08016E00(obj);
        break;
    default:
        sub_08016AD8(obj);
        break;
    }
    obj->unk14 = obj->unk0C;
    obj->unk18 = obj->unk10;
    if (!(0x80 & obj->unk3A))
        hit = sub_08016E24(obj);
    else
        hit = 0;
    if (!(gUnknown_03006B14 & 0x440000)) {
        if (hit == 1) {
            sub_08016108(obj);
        } else {
            ret = sub_08016FD8(obj);
            if (ret == -1) {
                gUnknown_03004920.unk1C = 1;
                return ret;
            }
        }
    }
    }
    return ret;
}

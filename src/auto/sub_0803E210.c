struct Info {
    unsigned char unk00[0x1C];
    unsigned char unk1C;
    unsigned char unk1D;
    unsigned char unk1E[2];
};

struct Obj {
    unsigned char unk00[0xC];
    int x;
    int y;
    unsigned char unk14[0x20];
    int targetX;
    int targetY;
    unsigned char unk3C[0x24];
    void (*func)(void);
    unsigned char unk64[0x70];
    unsigned int unkD4;
    unsigned char unkD8[4];
    unsigned short unkDC;
    unsigned short unkDE;
    unsigned char kind;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[5];
    struct Obj *unkE8;
    unsigned char unkEC[4];
    unsigned char unkF0;
    unsigned char unkF1[2];
    unsigned char unkF3;
    unsigned char unkF4[8];
    unsigned short unkFC;
    unsigned short unkFE;
    unsigned char unk100[4];
    unsigned char unk104;
    unsigned char unk105;
};

extern const struct Info gUnknown_08051ECC[];
struct State {
    unsigned char unk00[0xA8];
    int unkA8;
};

extern struct State gUnknown_0300332C;
extern unsigned short gKeyState;

int sub_0802B814(struct Obj *);
void sub_0802BA5C(struct Obj *);
void sub_080020FC(struct Obj *, int);
int sub_0801BEB8(int);
void sub_0802B88C(struct Obj *);
void sub_0802B7C8(void);
void sub_08000F78(struct Obj *, int, int, int);
void sub_08000FA4(struct Obj *, int, int, int);
void sub_08000F24(struct Obj *);
void sub_0803E4CC(void);
void sub_0802B4B8(struct Obj *);
void sub_08000D00(struct Obj *, int);
void sub_0802B450(struct Obj *);
void sub_08004458(unsigned char, unsigned char);
void sub_0803E6CC(struct Obj *);
void sub_0803E604(struct Obj *);
void sub_0802B99C(struct Obj *);

void sub_0803E210(struct Obj *obj)
{
    int x;
    unsigned short *timer;

    switch (obj->unkE1) {
    case 3:
        switch (obj->unkE2) {
        case 0:
            if (sub_0802B814(obj)) {
                sub_0802BA5C(obj);
                sub_080020FC(obj, 0x14);
                obj->unkDC = 25;
                gUnknown_0300332C.unkA8 = sub_0801BEB8(gUnknown_08051ECC[obj->kind].unk1D);
            } else {
                sub_0802B88C(obj);
            }
            break;
        case 1:
            break;
        case 0x14:
            if (obj->unkDC == 0) {
                obj->unkDE = 0;
                sub_080020FC(obj, 3);
                return;
            }
            if (obj->unkDC % 2 == 0) {
                if (!(gKeyState & 0x200) && !(obj->unkD4 & 8)) {
                    obj->unkF0 = 0;
                    sub_080020FC(obj, 0);
                    sub_0802B7C8();
                    return;
                }
                if (obj->unkF3)
                    x = obj->x - 0x40000;
                else
                    x = obj->x + 0x40000;
                obj->unkF3 = !obj->unkF3;
                sub_08000F78(obj, x, obj->y, 2);
            }
            obj->unkDC--;
            break;
        case 3:
            sub_08000FA4(obj, obj->unkFC << 16, obj->unkFE << 16, 0x30000);
            if (obj->unkE8)
                sub_08000FA4(obj->unkE8, obj->unkFC << 16, obj->unkFE << 16, 0x30000);
            sub_080020FC(obj, 0x2F);
            break;
        case 0x2F:
            if (!(gKeyState & 0x200) && !(obj->unkD4 & 8)) {
                sub_08000F24(obj);
                obj->unkDE = 0;
                if (obj->unkE8) {
                    sub_08000F24(obj->unkE8);
                    obj->unkE8->unkDE = 0;
                }
                obj->func = sub_0803E4CC;
                return;
            }
            obj->unkF0 = 1;
            if (obj->x == obj->targetX && obj->y == obj->targetY)
                sub_080020FC(obj, 2);
            break;
        case 2:
            if (!(gKeyState & 0x200) && !(obj->unkD4 & 8)) {
                sub_08000F24(obj);
                obj->unkDE = 0;
                if (obj->unkE8) {
                    sub_08000F24(obj->unkE8);
                    obj->unkE8->unkDE = 0;
                }
                obj->func = sub_0803E4CC;
                return;
            }
            if (obj->unkDE == 0)
                sub_080020FC(obj, 0x30);
            break;
        case 0x30:
            if (obj->unkF0 == 0)
                sub_080020FC(obj, 0x49);
            break;
        case 0x49:
            sub_0802B7C8();
            sub_0802B4B8(obj);
            sub_0801BEB8(0x25);
            if (gUnknown_08051ECC[obj->kind].unk1C)
                sub_08000D00(obj, 0);
            else if (obj->kind == 6)
                sub_08000D00(obj, 1);
            sub_0802B450(obj);
            sub_08004458(obj->unk105, obj->unk104);
            sub_080020FC(obj, 1);
            break;
        }
        if (obj->unkF0) {
            if (obj->unkE2 == 0x30)
                sub_0803E6CC(obj);
            else
                sub_0803E604(obj);
        }
        break;
    case 1:
        sub_0802B99C(obj);
        break;
    }
}

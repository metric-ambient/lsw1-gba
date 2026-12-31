struct Spawn {
    unsigned int unk0;
    unsigned short x;
    unsigned short y;
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA;
    unsigned char unkB;
    unsigned char unkC;
    unsigned char unkD;
    unsigned short unkE;
};

struct Obj {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[3];
    void (*state)(void *arg0);
    unsigned char unk64[0xD4 - 0x64];
    unsigned int unkD4;
    unsigned char unkD8[4];
    unsigned short unkDC;
    unsigned char unkDE[2];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[5];
    unsigned int unkE8[4];
    unsigned short unkF8;
    unsigned char unkFA[4];
    unsigned short unkFE;
    unsigned char unk100[3];
    unsigned char unk103;
    unsigned char unk104;
    unsigned char unk105;
    unsigned char unk106;
    unsigned char unk107;
    unsigned char unk108;
    unsigned char unk109;
};

struct Spawn *sub_08004A14(unsigned char, unsigned char);
struct Obj *sub_08000234(void);
void sub_08000D7C(void *, int, int);
void sub_0803D3F8(void *);

struct Obj *sub_0803D1D8(unsigned char arg0, unsigned char arg1)
{
    struct Spawn *spawn;
    struct Obj *obj;
    unsigned int i;
    unsigned char a;

    spawn = sub_08004A14(arg0, arg1);
    obj = sub_08000234();
    if (obj != 0) {
        sub_08000D7C(obj, spawn->x << 16, spawn->y << 16);
        obj->unk5C = spawn->unk0;
        obj->unk58 = 0x4808;
        obj->unkD4 |= 0x80;
        obj->unkF8 = spawn->unk9;
        obj->unk107 = spawn->unkC;
        obj->unk106 = spawn->unkD;
        obj->unkE0 = spawn->unk8;
        obj->unk103 = spawn->unkB;
        a = spawn->unkA;
        if (obj->unk103 == 0) {
            obj->unk105 = 1;
        } else {
            obj->unk105 = 0;
        }
        obj->unk104 = a;
        obj->unkFE = spawn->unkE;
        if (obj->unkE0 == 1 || obj->unkE0 == 2) {
            obj->unk108 = 0;
        } else {
            obj->unk108 = 10;
        }
        for (i = 0; i < 4; i++) {
            obj->unkE8[i] = 0;
        }
        obj->state = sub_0803D3F8;
        obj->unkE1 = 0;
        obj->unkE2 = 8;
        obj->unkDC = 0xF;
        obj->unk109 = 0;
    }
    return obj;
}

int sub_0802B814(void *obj);
void sub_0802BA5C(void *obj);
void sub_080020FC(void *obj, int state);
int sub_0801BEB8(int id);
void sub_080393C4(void *obj, unsigned int arg);
void sub_0802B88C(void *obj);
void sub_0802B450(void *obj);
unsigned int sub_08047C5C(unsigned int a, unsigned int b);
void sub_08002138(void *obj, unsigned int arg);
void sub_0802B7C8(void);
void sub_08004458(unsigned char a, unsigned char b);
void sub_0802B99C(void *obj);

struct Global {
    unsigned char unk00[0xa8];
    int unkA8;
};

struct Obj {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C[0x78];
    unsigned int unkD4;
    unsigned char unkD8[4];
    unsigned short unkDC;
    unsigned char unkDE[3];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0xe];
    unsigned char unkF1;
    unsigned char unkF2[3];
    unsigned char unkF5;
    unsigned char unkF6[0xe];
    unsigned char unk104;
    unsigned char unk105;
    unsigned char unk106[2];
    unsigned short unk108;
    unsigned char unk10A[0xa];
    void *unk114;
};

extern struct Global gUnknown_0300332C;
extern unsigned short gKeyState;

void sub_0803C91C(struct Obj *obj)
{
    switch (obj->unkE1) {
    case 3:
        switch (obj->unkE2) {
        case 0:
            if (sub_0802B814(obj) != 0) {
                sub_0802BA5C(obj);
                sub_080020FC(obj, 0x14);
                obj->unkDC = 0;
                gUnknown_0300332C.unkA8 = sub_0801BEB8(0x23);
                if (obj->unk108 != 0)
                    sub_080393C4(obj, obj->unk108);
            } else {
                sub_0802B88C(obj);
            }
            break;
        case 0x14:
            if (obj->unkDC == 30) {
                sub_0802B450(obj);
                sub_080020FC(obj, 0x2f);
                break;
            }
            if (!(gKeyState & 0x200) && !(obj->unkD4 & 8)) {
                sub_080020FC(obj, 0);
                sub_0802B7C8();
                break;
            }
            if ((unsigned short)sub_08047C5C(obj->unkDC, 3) != 0)
                sub_08002138(obj->unk114, 4);
            obj->unkDC++;
            break;
        case 0x2f:
            if (!(gKeyState & 0x200) && !(obj->unkD4 & 8)) {
                obj->unkDC = 0;
                sub_080020FC(obj, 0x13);
                sub_0802B7C8();
                break;
            }
            if ((unsigned short)sub_08047C5C(obj->unkDC, 3) != 0)
                sub_08002138(obj->unk114, 4);
            obj->unkDC++;
            break;
        case 0x13:
            if (obj->unkDC == 30)
                sub_080020FC(obj, 0x49);
            obj->unkDC++;
            break;
        case 0x49:
            sub_0802B7C8();
            obj->unkF1 = 1;
            sub_0801BEB8(0x24);
            obj->unkD4 &= ~8;
            sub_08004458(obj->unk105, obj->unk104);
            obj->unkF5 = 1;
            sub_080020FC(obj, 0);
            obj->unkF1 = 0;
            break;
        case 6:
            obj->unk58 |= 2;
            sub_0802BA5C(obj);
            break;
        }
        break;
    case 1:
        sub_0802B99C(obj);
        break;
    case 0:
        break;
    }
}

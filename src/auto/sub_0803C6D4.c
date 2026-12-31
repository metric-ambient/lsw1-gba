struct Obj {
    unsigned char unk0[0x58];
    unsigned int unk58;
    unsigned char unk5C[0x78];
    unsigned int unkD4;
    unsigned char unkD8[4];
    unsigned short unkDC;
    unsigned char unkDE[3];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0xE];
    unsigned char unkF1;
    unsigned char unkF2[0x12];
    unsigned char unk104;
    unsigned char unk105;
    unsigned char unk106[2];
    unsigned short unk108;
    unsigned char unk10A[0xA];
    unsigned int unk114;
};

extern int gUnknown_0300332C[];

int sub_0802B814(struct Obj *);
void sub_0802BA5C(struct Obj *);
void sub_080020FC(struct Obj *, int);
int sub_0801BEB8(int);
void sub_080393C4(struct Obj *, int);
void sub_0802B88C(struct Obj *);
void sub_08002138(unsigned int, int);
void sub_0802B7C8(void);
void sub_0802B450(struct Obj *);
void sub_08004458(unsigned char, unsigned char);
void sub_0802B99C(struct Obj *);

void sub_0803C6D4(struct Obj *obj)
{
    switch (obj->unkE1) {
    case 0:
        break;
    case 3:
        switch (obj->unkE2) {
        case 0:
            if (sub_0802B814(obj)) {
                sub_0802BA5C(obj);
                sub_080020FC(obj, 0x14);
                obj->unkDC = 0x2D;
                gUnknown_0300332C[0x2A] = sub_0801BEB8(0x23);
                if (obj->unk108 != 0)
                    sub_080393C4(obj, obj->unk108);
            } else {
                sub_0802B88C(obj);
            }
            break;
        case 0x14:
            if (obj->unkDC == 0) {
                obj->unkDC = 0xC;
                sub_08002138(obj->unk114, 4);
                sub_080020FC(obj, 0x13);
            } else {
                obj->unkDC--;
            }
            break;
        case 0x13:
            if (obj->unkDC == 0)
                sub_080020FC(obj, 0x49);
            obj->unkDC--;
            break;
        case 0x49:
            sub_0802B7C8();
            obj->unkF1 = 1;
            sub_0801BEB8(0x25);
            obj->unkD4 &= ~8;
            sub_0802B450(obj);
            sub_08004458(obj->unk105, obj->unk104);
            sub_080020FC(obj, 6);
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
    }
}

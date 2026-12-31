struct Vec {
    int x;
    int y;
};

extern unsigned char *sub_08004A14(unsigned char, unsigned char);
extern int sub_0802CAE0(int, int);
extern unsigned char *sub_08033374(int, int);
extern int sub_0801419C(struct Vec);
extern unsigned char *sub_0802E70C(int, struct Vec, int, int, int);
extern unsigned char gUnknown_03006B1C[];

unsigned char *sub_0802EFF4(unsigned char a, unsigned char b)
{
    unsigned char *def = sub_08004A14(a, b);
    struct Vec pos;
    unsigned char *obj;

    pos.x = *(unsigned short *)(def + 4) << 16;
    pos.y = *(unsigned short *)(def + 6) << 16;
    if (sub_0802CAE0(gUnknown_03006B1C[0x292], def[8]) != 0) {
        obj = sub_08033374(0, 0x38);
        *(struct Vec *)(obj + 0xC) = pos;
        *(int *)(obj + 0x40) = sub_0801419C(pos);
        obj[0xBF] = 0x80;
    } else {
        obj = sub_0802E70C(0x12, pos, 1, 0, 0);
        if (obj != 0) {
            unsigned char kind = def[8];
            obj[0xF5] = kind;
        }
    }
    return obj;
}

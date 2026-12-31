struct Obj0802AC3C
{
    unsigned char unk00[0x5F];
    unsigned char unk5F;
    unsigned char unk60[0x53];
    unsigned char unkB3_0 : 4;
    unsigned char unkB3_4 : 1;
    unsigned char unkB3_5 : 3;
    unsigned char unkB4[8];
    unsigned short unkBC;
    unsigned char unkBE[0x32];
    unsigned short unkF0;
};

extern const unsigned char gUnknown_08047FDC[];
extern const unsigned char gUnknown_08047FEC[];

void sub_0802AC3C(struct Obj0802AC3C *obj, unsigned int dir)
{
    dir = gUnknown_08047FDC[dir];

    if (!(obj->unkF0 & 4)) {
        if (obj->unkBC & 0x2000) {
            if (gUnknown_08047FEC[((obj->unk5F + 8) & 0xFF) >> 4] <= 8)
                obj->unkB3_4 = 0;
            else
                obj->unkB3_4 = 1;
        } else {
            if (dir <= 4)
                obj->unkB3_4 = 0;
            else
                obj->unkB3_4 = 1;
        }
    }
}

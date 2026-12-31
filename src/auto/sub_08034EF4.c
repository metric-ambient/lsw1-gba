struct Vec08034EF4
{
    int x;
    int y;
};

struct Obj08034EF4
{
    unsigned char unk00[0x0C];
    int x;
    int y;
    unsigned char unk14[0x4B];
    unsigned char unk5F;
    unsigned char unk60[8];
    struct Obj08034EF4 *unk68;
    unsigned char unk6C[0x49];
    unsigned char unkB5_0 : 4;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[0x2A];
    unsigned char unkE0;
};

extern const struct Vec08034EF4 gUnknown_08047DCC[];
int sub_08012EC8(int, int);

void sub_08034EF4(struct Obj08034EF4 *obj)
{
    if (obj->unk68->unkE0 == 0x30 || obj->unk68->unkE0 == 0x32 || obj->unk68->unkE0 == 0x31 || obj->unk68->unkE0 == 0x65 || obj->unk68->unkE0 == 0x61)
        obj->unkB5_4 = 2;
    else if (obj->unk68->unkE0 == 0x62 || obj->unk68->unkE0 == 0x63)
        obj->unkB5_4 = 4;
    if (obj->unk68->unkE0 == 0x30 || obj->unk68->unkE0 == 0x32) {
        obj->x += sub_08012EC8(gUnknown_08047DCC[obj->unk68->unk5F].x, 0x120000);
        obj->y += sub_08012EC8(gUnknown_08047DCC[obj->unk68->unk5F].y, 0x120000);
    }
}

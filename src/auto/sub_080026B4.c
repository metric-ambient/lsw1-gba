struct Slot
{
    unsigned char mode;
    unsigned char unk01[11];
};

struct Obj
{
    unsigned char unk00[0x97];
    unsigned char unk97;
    unsigned char unk98[0x2C];
    struct Slot slots[1];
};

struct Info
{
    unsigned char unk00[6];
    unsigned short count;
};

int sub_080026B4(struct Obj *obj, struct Info *info, unsigned char idx)
{
    unsigned char wrap;
    int v;

    if ((wrap = obj->slots[idx].mode & 4) != 0 || (obj->slots[idx].mode & 8) != 0) {
        v = obj->unk97 - 1;
        if (v < 0) {
            if (wrap != 0)
                v = info->count - 1;
            else
                v = 0;
        }
        return v;
    }
    return obj->unk97;
}

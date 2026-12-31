struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0x0C];
    struct Vec pos;
    unsigned char unk14[0x2C];
    int unk40;
    unsigned char unk44[0x90];
    unsigned int unkD4;
};

int sub_0801419C(struct Vec pos);

int sub_08014C78(struct Vec from, struct Vec to, struct Obj *obj)
{
    int result = 0;
    int h0 = sub_0801419C(from);
    int h1 = sub_0801419C(to);

    if (obj->unk40 == sub_0801419C(obj->pos)) {
        if (h1 > h0) {
            if (obj->unkD4 & 0x1200)
                result = 1;
            else if (h1 - h0 > 0x80000)
                result = 1;
        }
    } else if (h1 > obj->unk40) {
        if (obj->unkD4 & 0x200)
            result = 1;
        else if (h1 - h0 > 0x80000)
            result = 1;
    }
    return result;
}

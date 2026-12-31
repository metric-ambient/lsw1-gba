struct Vec {
    int x;
    int y;
};

struct SpawnArgs {
    int unk0;
    short unk4;
    short unk6;
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA;
    unsigned char unkB;
    int unkC;
    int unk10;
};

struct SpawnObj {
    char pad00[0xC];
    struct Vec pos;
    char pad14[0x20];
    struct Vec unk34;
    char pad3C[0xB6];
    unsigned short unkF2;
};

struct SpawnSrc {
    char pad00[0xC];
    struct Vec pos;
    char pad14[0x48];
    unsigned char unk5C;
    char pad5D[0x83];
    unsigned char unkE0;
    char padE1[0x27];
    unsigned char unk108;
};

int RandomRange(int, int);
struct SpawnObj *sub_0803C3B0(struct SpawnArgs *);
struct SpawnObj *sub_0803C430(struct SpawnArgs *);
struct SpawnObj *sub_0803C160(struct SpawnArgs *);

struct SpawnObj *sub_0803D654(int id, struct SpawnSrc *src)
{
    struct SpawnArgs args;
    struct SpawnObj *obj;
    int dx = 0;
    int dy = 0;
    int flip;

    if (src->unkE0 == 0 && (src->unk5C == 0x15 || src->unk5C == 0x17)) {
        int r = src->unk108;
        dx = RandomRange(-r, r);
        dy = RandomRange(-r, r);
    }
    args.unk4 = (src->pos.x >> 16) + dx;
    args.unk6 = (src->pos.y >> 16) + dy;
    flip = RandomRange(0, 1);
    args.unkA = 0x1B;
    args.unkB = 0;
    args.unk9 = flip;
    if (id == 0x69) {
        args.unk0 = 8;
        args.unk8 = 0;
        obj = sub_0803C3B0(&args);
    } else if ((unsigned int)(id - 0x45) <= 0x23) {
        args.unk0 = 0xC;
        args.unk8 = id - 0x45;
        obj = sub_0803C430(&args);
        goto set;
    } else if ((unsigned int)id <= 0x13) {
        args.unk0 = 7;
        args.unk8 = id;
        obj = sub_0803C160(&args);
    set:
        obj->unk34 = obj->pos;
        obj->unkF2 |= 0x8000;
    } else {
        obj = 0;
    }
    return obj;
}

struct Spawn080317E0 {
    unsigned char unk0[8];
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA;
    unsigned char unkB;
};

struct Obj080317E0 {
    unsigned char unk0[0x58];
    int unk58;
    unsigned char unk5C;
    unsigned char unk5D[3];
    void (*callback)(void);
    unsigned char unk64[0xe8 - 0x64];
    unsigned char unkE8;
    unsigned char unkE9;
    unsigned char unkEA;
    unsigned char unkEB;
};

struct Obj080317E0 *sub_08000234(void);
struct Spawn080317E0 *sub_08004A14(unsigned char, unsigned char);
void sub_08031850(void);

struct Obj080317E0 *sub_080317E0(int a, int b)
{
    struct Obj080317E0 *obj = sub_08000234();
    struct Spawn080317E0 *spawn = sub_08004A14(a, b);
    int v;

    obj->unk58 = 8;
    obj->unk5C = 0x10;
    v = spawn->unkA + 5;
    obj->unkEA = v;
    obj->unkE8 = v;
    obj->unkEB = spawn->unkB;
    obj->unkE9 = spawn->unk8;
    obj->callback = sub_08031850;
    return obj;
}

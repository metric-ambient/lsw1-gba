struct Vec
{
    int x;
    int y;
};

struct Spawn
{
    unsigned char unk00[4];
    unsigned short x;
    unsigned short y;
    unsigned char type;
    unsigned char unk09;
    unsigned char unk0A;
};

struct Actor
{
    unsigned char unk00[0x40];
    int unk40;
    unsigned char unk44[0xAC];
    unsigned char unkF0;
    unsigned char unkF1[2];
    unsigned char unkF3;
    unsigned char unkF4[2];
    unsigned char unkF6;
};

struct Spawn *sub_08004A14(unsigned char, unsigned char);
struct Actor *sub_0802E70C(int, struct Vec, int, int, int);

struct Actor *sub_0802EF00(unsigned char a, unsigned char b)
{
    struct Spawn *spawn = sub_08004A14(a, b);
    struct Vec pos;
    struct Actor *actor;

    pos.x = spawn->x << 16;
    pos.y = spawn->y << 16;
    actor = sub_0802E70C(spawn->type, pos, 1, 0, 0);
    if (actor != 0) {
        actor->unkF0 = spawn->unk09;
        actor->unkF3 = spawn->unk0A;
        actor->unkF6 = actor->unk40;
    }
    return actor;
}

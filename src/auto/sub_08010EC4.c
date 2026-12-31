struct Obj10EC4 {
    unsigned char pad0[0xe1];
    unsigned char unkE1;
    unsigned char unkE2;
};

struct Player10EC4 {
    struct Obj10EC4 *obj;
    unsigned char pad4[0x78];
};

struct Game10EC4 {
    struct Player10EC4 players[1];
    unsigned char pad7C[0x3d];
    unsigned char cur;
};

extern struct Game10EC4 gUnknown_0300332C;

int sub_08010EC4(void)
{
    struct Obj10EC4 *o = gUnknown_0300332C.players[gUnknown_0300332C.cur].obj;

    if (o->unkE1 == 0x18) {
        unsigned char s = o->unkE2;
        if (s == 2 || s == 0x15 || s == 0x16 || s == 0x17 || s == 0x27 || s == 8)
            return 1;
    }
    return 0;
}

struct Obj10E58 {
    unsigned char pad0[0xe1];
    unsigned char unkE1;
    unsigned char unkE2;
};

struct Player10E58 {
    struct Obj10E58 *obj;
    unsigned char pad4[0x78];
};

struct Game10E58 {
    struct Player10E58 players[1];
    unsigned char pad7C[0x3d];
    unsigned char cur;
};

extern struct Game10E58 gUnknown_0300332C;

int sub_08010E58(void)
{
    struct Obj10E58 *o = gUnknown_0300332C.players[gUnknown_0300332C.cur].obj;

    if (o->unkE1 == 0x18) {
        if (o->unkE2 == 2 || o->unkE2 == 3 || o->unkE2 == 0x15 || o->unkE2 == 0x16 || o->unkE2 == 0x17 || o->unkE2 == 0x27 || o->unkE2 == 8)
            return 1;
    }
    return 0;
}

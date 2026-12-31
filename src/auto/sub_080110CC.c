struct State {
    unsigned char unk0[0xBF];
    signed char index;
    unsigned char list[1];
};

extern struct State gUnknown_0300332C;

int sub_080110CC(int v)
{
    if (gUnknown_0300332C.list[gUnknown_0300332C.index] == v)
        return 1;
    return 0;
}

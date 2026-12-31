struct Slot {
    int id;
    int state;
    unsigned char active : 1;
    unsigned char unk8 : 7;
    unsigned char pad9[3];
    int timer;
};

extern struct Slot gUnknown_03006FD4[];

void sub_0803168C(int id)
{
    gUnknown_03006FD4[id].id = id;
    gUnknown_03006FD4[id].state = 2;
    gUnknown_03006FD4[id].active = 0;
    gUnknown_03006FD4[id].timer = 0;
}

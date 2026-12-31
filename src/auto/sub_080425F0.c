struct Entry080716E0 {
    unsigned char id;
    unsigned char parts[4];
    unsigned char unk5[3];
};

extern const struct Entry080716E0 gUnknown_080716E0[];
extern unsigned char gUnknown_0300332C[];

void sub_080425F0(unsigned int idx)
{
    unsigned int i;

    gUnknown_0300332C[0xc0] = gUnknown_080716E0[idx].parts[0];
    gUnknown_0300332C[0xc1] = gUnknown_080716E0[idx].parts[1];
    gUnknown_0300332C[0xc2] = gUnknown_080716E0[idx].parts[2];
    gUnknown_0300332C[0xc3] = gUnknown_080716E0[idx].parts[3];
    *(int *)&gUnknown_0300332C[0xc4] = 0;
    if (gUnknown_0300332C[0xbe] == 0)
        return;
    for (i = 0; i <= 3; i++) {
        if (gUnknown_0300332C[0xc0 + i] == 0x69) {
            gUnknown_0300332C[0xc0 + i] = gUnknown_0300332C[0xbe];
            return;
        }
    }
}

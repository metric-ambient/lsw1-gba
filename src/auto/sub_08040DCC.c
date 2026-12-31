struct Sub08040DCCEntry {
    unsigned int unk0;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int id;
    unsigned int index;
};

struct Sub08040DCC {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2[2];
    struct Sub08040DCCEntry entries[4];
    unsigned char count;
    unsigned char unk55;
};

extern unsigned char gUnknown_03006FAC;
extern unsigned char gUnknown_03006F98[];
extern signed char gUnknown_030033EB;

int sub_0800FEB8(int arg0, int arg1);
void sub_0802D8EC(int arg0);
void sub_08040E9C(struct Sub08040DCCEntry *entry, unsigned char arg1, int selected);

void sub_08040DCC(struct Sub08040DCC *arg)
{
    unsigned int i;
    signed char *sel;

    arg->unk1 = 0x10;
    arg->unk0 = 2;
    arg->unk55 = 0;
    if (gUnknown_03006FAC == 1)
        sub_0802D8EC(sub_0800FEB8(0, 0));
    for (i = 0; i < 4 && gUnknown_03006F98[i] != 0x69; i++) {
        sel = &gUnknown_030033EB;
        arg->entries[i].id = gUnknown_03006F98[i];
        arg->entries[i].index = i;
        sub_08040E9C(&arg->entries[i], arg->unk1, i == *sel);
        arg->entries[i].unk8 = 0;
    }
    arg->count = i;
}

struct Entry {
    short x;
    short y;
    int unk04;
    int unk08;
};

struct Unk03006B1C {
    unsigned char unk000[0x292];
    unsigned char unk292;
    unsigned char unk293[0x3AC - 0x293];
    int unk3AC;
    unsigned char unk3B0[0x445 - 0x3B0];
    unsigned char unk445;
};

extern const struct Entry gUnknown_0804E9AC[];
extern struct Unk03006B1C gUnknown_03006B1C;

int sub_0802CB20(int);
void sub_0800F454(int);
void sub_0800F47C(int);
void sub_08005870(int, int, int, int, int, int);
void sub_0800EABC(int, int, int, int);
int sub_0801D0AC(int);
void sub_0800EF10(int, int, int, int, int);

void sub_0802608C(unsigned int arg0)
{
    const struct Entry *entry = &gUnknown_0804E9AC[arg0];
    int flag;

    switch (arg0) {
    case 1:
        sub_0800F454(sub_0802CB20(gUnknown_03006B1C.unk292));
        sub_0800F47C(5);
        break;
    case 2:
        sub_0800F454(gUnknown_03006B1C.unk3AC);
        break;
    }
    flag = 1;
    if (arg0 > 2)
        flag = 0;
    sub_08005870(0, entry->x / 8, entry->y / 8, 30 - entry->x / 8, 3, 0);
    sub_0800EABC(0, 9, 0, -1);
    if (gUnknown_03006B1C.unk445 != 0 && arg0 == 4)
        sub_0800EF10(entry->unk04, entry->x, entry->y, sub_0801D0AC(0x27), flag);
    else
        sub_0800EF10(entry->unk04, entry->x, entry->y, sub_0801D0AC(entry->unk08), flag);
}

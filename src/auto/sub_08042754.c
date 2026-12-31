struct Unk03006B1C {
    unsigned char unk000[0x291];
    unsigned char unk291;
    unsigned char rank;
    unsigned char value;
    unsigned char unk294[2];
    unsigned char history[0x445 - 0x296];
    unsigned char unk445;
};

extern struct Unk03006B1C gUnknown_03006B1C;
extern const unsigned char gUnknown_08071698[];
extern void sub_08042668(void);

void sub_08042754(void)
{
    unsigned int i;
    const unsigned char *table;

    if (gUnknown_03006B1C.value != 0x2C) {
        gUnknown_03006B1C.rank = 0;
        for (i = 0; i < 14; i++) {
            if (gUnknown_03006B1C.value >= gUnknown_08071698[i * 4 + 3])
                gUnknown_03006B1C.rank++;
        }
        gUnknown_03006B1C.rank--;
    }
    if (gUnknown_03006B1C.unk445 == 0)
        gUnknown_03006B1C.history[gUnknown_03006B1C.unk291] = gUnknown_03006B1C.value;
    table = gUnknown_08071698;
    if (table[gUnknown_03006B1C.rank * 4 + 3] == gUnknown_03006B1C.value)
        sub_08042668();
}

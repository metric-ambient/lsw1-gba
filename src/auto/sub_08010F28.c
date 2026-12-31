struct Entry
{
    unsigned char unk00[0xC];
    unsigned short unk0C;
    unsigned char unk0E[6];
};

extern unsigned char gUnknown_0300332C[];
extern const struct Entry gUnknown_08050EB0[];

void sub_080393C4(void *, int);

void sub_08010F28(void)
{
    unsigned char *base = gUnknown_0300332C;
    sub_080393C4(*(void **)(base + base[0xB9] * 0x7C), gUnknown_08050EB0[base[0xBB]].unk0C);
}

struct Entry08050EB0 {
    unsigned char unk0[0xe];
    unsigned short unkE;
    unsigned char unk10[4];
};

extern unsigned char gUnknown_0300332C[];
extern const struct Entry08050EB0 gUnknown_08050EB0[];

void sub_080393C4(int, unsigned short);

void sub_08010F78(void)
{
    sub_080393C4(*(int *)(gUnknown_0300332C + gUnknown_0300332C[0xb9] * 0x7c),
                 gUnknown_08050EB0[gUnknown_0300332C[0xbb]].unkE);
}

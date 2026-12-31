struct Sub28448Obj {
    unsigned char unk0[0x96];
    unsigned char unk96;
};

struct Sub28448Root {
    unsigned char unk0[0x40];
    int *unk40;
    unsigned char unk44[0x24];
    struct Sub28448Obj *unk68;
    unsigned char unk6C[0x3A];
    unsigned char unkA6;
};

extern struct Sub28448Root *gUnknown_03006AF4;
extern int gUnknown_0300368C[];
extern const int gUnknown_0804EC84[];

void sub_08029308(int);
void sub_080068B4(int, int, int, unsigned short);
void sub_08000F78(int *, int, int, int);

void sub_08028448(int arg0)
{
if (gUnknown_03006AF4->unkA6 != 0) {
sub_08029308(15);
} else {
gUnknown_0300368C[5] = 0;
return;
}
if (arg0 != 0) {
sub_080068B4(1, 0, 0x500000, gUnknown_0300368C[5]);
sub_08000F78(gUnknown_03006AF4->unk40, gUnknown_0804EC84[99] << 16,
    gUnknown_0804EC84[100] << 16, gUnknown_0300368C[5]);
sub_08000F78((int *)gUnknown_03006AF4->unk68,
    (gUnknown_0804EC84[159] - (gUnknown_03006AF4->unk68->unk96 >> 1)) << 16,
    gUnknown_0804EC84[160] << 16, gUnknown_0300368C[5]);
} else {
sub_080068B4(1, 0, 0, gUnknown_0300368C[5]);
sub_08000F78(gUnknown_03006AF4->unk40, gUnknown_0804EC84[97] << 16,
    gUnknown_0804EC84[98] << 16, gUnknown_0300368C[5]);
sub_08000F78((int *)gUnknown_03006AF4->unk68, gUnknown_0804EC84[157] << 16,
    gUnknown_0804EC84[158] << 16, gUnknown_0300368C[5]);
}
}

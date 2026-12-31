struct S08029450_Obj {
    unsigned char unk0[0x60];
    void (*unk60)(void);
    unsigned char unk64[0x78];
    short unkDC;
};

struct S08029450_Owner {
    unsigned char unk0[0x7C];
    struct S08029450_Obj *unk7C[6];
};

extern struct S08029450_Owner *gUnknown_03006AF4;

void sub_0802949C(void);

void sub_08029450(void)
{
    unsigned int i;

    for (i = 0; i < 6; i++)
    {
        gUnknown_03006AF4->unk7C[i]->unkDC = i * 10;
        gUnknown_03006AF4->unk7C[i]->unk60 = sub_0802949C;
    }
}

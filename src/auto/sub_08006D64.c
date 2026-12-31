struct S08006D64 {
    char pad0[0x38];
    unsigned short f38;
    char pad3A[0x44 - 0x3a];
    unsigned short f44;
    char pad46[30];
};

extern struct S08006D64 gUnknown_03002C50[];

void sub_08006D64(int a, int b)
{
    gUnknown_03002C50[a].f38 = b;
    gUnknown_03002C50[a].f44 |= 0x4000;
}

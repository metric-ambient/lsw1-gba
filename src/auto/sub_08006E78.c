struct S08006E78 {
    char pad0[0x2C];
    int f2C;
    char pad30[0x14];
    unsigned short f44;
    char pad46[0x1E];
};

extern struct S08006E78 gUnknown_03002C50[];

void sub_08006E78(int a, int b)
{
    gUnknown_03002C50[a].f2C = b;
    gUnknown_03002C50[a].f44 |= 1;
}

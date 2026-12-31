extern unsigned char gUnknown_03002C50[];

void sub_08006E38(int a, int b)
{
    int base = (int)gUnknown_03002C50;
    int off = a * 0x64;
    int p = off + 0x28 + base;

    *(int *)p = b;
    *(unsigned short *)(off + base + 0x44) |= 1;
}

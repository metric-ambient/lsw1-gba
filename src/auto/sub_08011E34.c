extern unsigned int gUnknown_03006B14;
extern unsigned short gKeyState;
extern const unsigned char gUnknown_0804B9B0[];
extern const unsigned char gUnknown_0804B9C0[];

signed char sub_08011E34(void)
{
    if (gUnknown_03006B14 & 0x400)
        return gUnknown_0804B9B0[(gKeyState & 0xf0) >> 4];
    else
        return gUnknown_0804B9C0[(gKeyState & 0xf0) >> 4];
}

extern const signed char gUnknown_0804B9B0[];
extern unsigned short gKeyState;

signed char sub_08011E88(void)
{
    return gUnknown_0804B9B0[(gKeyState & 0xf0) >> 4];
}

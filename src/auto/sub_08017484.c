int Random(void);

unsigned short sub_08017484(unsigned short n)
{
    unsigned int r;

    r = Random();
    r &= 0x7FFF;
    r *= n + 1;
    r >>= 15;
    return r;
}

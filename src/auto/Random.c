struct RandState
{
    unsigned char last;
    unsigned char unk01[3];
    int count;
};

extern int gUnknown_0300496C;
extern struct RandState gUnknown_0300495C;
extern unsigned int *gUnknown_03004968;

int RandomGenerate(void);

int Random(void)
{
    unsigned int y;
    unsigned int r;

    if (--gUnknown_0300496C < 0)
        return RandomGenerate();
    gUnknown_0300495C.count++;
    y = *gUnknown_03004968++;
    y ^= y >> 11;
    y ^= (y << 7) & 0x9D2C5680;
    y ^= (y << 15) & 0xEFC60000;
    r = y ^ (y >> 18);
    gUnknown_0300495C.last = r;
    return r;
}

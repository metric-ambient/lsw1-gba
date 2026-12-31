extern unsigned int *gUnknown_03004964;
extern unsigned int *gUnknown_03004968;
extern int gUnknown_0300496C;
extern unsigned int gUnknown_0300497C;

void SeedRandom(unsigned int);

unsigned int RandomGenerate(void)
{
    unsigned int *p0 = gUnknown_03004964;
    unsigned int *p2 = gUnknown_03004964 + 2;
    unsigned int *pM = gUnknown_03004964 + 397;
    unsigned int s0;
    unsigned int s1;
    int j;

    if (gUnknown_0300496C < -1)
        SeedRandom(gUnknown_0300497C);

    gUnknown_0300496C = 623;
    gUnknown_03004968 = gUnknown_03004964 + 1;

    for (s0 = gUnknown_03004964[0], s1 = gUnknown_03004964[1], j = 228; --j; s0 = s1, s1 = *p2++)
        *p0++ = *pM++ ^ (((s0 & 0x80000000) | (s1 & 0x7FFFFFFF)) >> 1) ^ ((s1 & 1) ? 0x9908B0DF : 0);

    for (pM = gUnknown_03004964, j = 397; --j; s0 = s1, s1 = *p2++)
        *p0++ = *pM++ ^ (((s0 & 0x80000000) | (s1 & 0x7FFFFFFF)) >> 1) ^ ((s1 & 1) ? 0x9908B0DF : 0);

    s1 = gUnknown_03004964[0];
    *p0 = *pM ^ (((s0 & 0x80000000) | (s1 & 0x7FFFFFFF)) >> 1) ^ ((s1 & 1) ? 0x9908B0DF : 0);
    s1 ^= s1 >> 11;
    s1 ^= (s1 << 7) & 0x9D2C5680;
    s1 ^= (s1 << 15) & 0xEFC60000;
    return s1 ^ (s1 >> 18);
}

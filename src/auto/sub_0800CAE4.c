unsigned char *sub_08005350(unsigned int, unsigned int);
unsigned short sub_08017484(unsigned short);

void sub_0800CAE4(unsigned char *p)
{
    unsigned char *list[5];
    unsigned char *obj;
    unsigned char value = p[4];
    int n = -1;
    int done = 0;

    if ((obj = sub_08005350(p[5], p[6])) != 0)
        list[++n] = obj;
    if ((obj = sub_08005350(p[7], p[8])) != 0)
        list[++n] = obj;
    if ((obj = sub_08005350(p[9], p[10])) != 0)
        list[++n] = obj;
    if ((obj = sub_08005350(p[11], p[12])) != 0)
        list[++n] = obj;
    if ((obj = sub_08005350(p[13], p[14])) != 0)
        list[++n] = obj;

    while (n >= 0 && !done) {
        int idx = sub_08017484(n);
        if (list[idx][0x107] != 0) {
            n--;
        } else {
            list[idx][0x107] = value;
            done = (idx >> 16) + 1; // FAKE: always 1; the ROM keeps idx live past the slot address with no visible use
        }
    }
}

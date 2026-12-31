void sub_08033458(void *a, unsigned int b, int c, int d);
void sub_080335C0(void);

extern const unsigned char gUnknown_08056080[];

void sub_080333D0(unsigned char *p, int y)
{
    p[0xe0] = y;
    *(void **)(p + 0x68) = p;
    *(void **)(p + 0x60) = sub_080335C0;
    sub_08033458(p, gUnknown_08056080[y], 0, 1);
}

extern unsigned char gUnknown_03006B34[];

typedef void (*TableFunc)(unsigned char *);

extern const unsigned char gUnknown_08071500[];

void sub_08040CD0(void)
{
    unsigned int i = 0;
    TableFunc *tbl = (TableFunc *)gUnknown_08071500;

    for (; i <= 6; i++) {
        unsigned char *p = &gUnknown_03006B34[i * 0x58];
        unsigned int kind = p[2];

        if (kind != 0)
            tbl[kind * 5 + 4](p);
    }
}

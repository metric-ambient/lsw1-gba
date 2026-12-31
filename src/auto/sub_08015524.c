typedef struct Entry {
    unsigned char f0;
    unsigned char f1;
    unsigned char rest[6];
} Entry;

extern Entry *gUnknown_03003774;

void sub_08015524(int arg0)
{
    int t;
    Entry *q;

    q = (Entry *)((unsigned char *)gUnknown_03003774 + 1024);
    q += arg0;
    t = q->f1;
    t = (t & -4) | 2;
    q->f1 = t;
}

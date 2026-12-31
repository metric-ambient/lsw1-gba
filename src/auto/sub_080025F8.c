extern void *gUnknown_03002BB8;
extern unsigned char gUnknown_03002980[];
extern unsigned char gUnknown_030024EC[];

void sub_0300065C_veneer(void *, void *);

void sub_080025F8(void *arg0)
{
    void *p = gUnknown_03002BB8;
    if (p != 0 && arg0 == gUnknown_030024EC)
        sub_0300065C_veneer(p, gUnknown_03002980);
}

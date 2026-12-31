extern void sub_080020FC(void *, int);
extern void sub_08005308(unsigned int, unsigned int, void *);

void sub_0803B02C(unsigned char *obj, unsigned int a, int unused)
{
    if (obj[0xE2] == 0x23)
        sub_080020FC(obj, 3);
    else
        sub_08005308(a, obj[0x122], obj);
}

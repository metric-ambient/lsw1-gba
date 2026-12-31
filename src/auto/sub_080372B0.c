void sub_080020FC(void *, int);

void sub_080372B0(void *p)
{
    unsigned char *obj = p;
    obj[0xE1] = 0x3A;
    sub_080020FC(obj, 0);
    obj[0x11E] = 3;
}

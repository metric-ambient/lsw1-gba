struct S0803FFC8_Inner {
    int unk0[3];
    int x;
    int y;
};

extern struct S0803FFC8_Inner **gUnknown_030072F4;

void sub_08000F78(int *arg0, int arg1, int arg2, int arg3);

void sub_0803FFC8(void)
{
    struct S0803FFC8_Inner *s = *gUnknown_030072F4;

    sub_08000F78((int *)s, s->x, s->y + 0x00A00000, 0x14);
}

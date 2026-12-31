struct S0300340C {
    unsigned char unk0[0xc];
    void *unkC;
    void *unk10;
};

extern struct S0300340C *gUnknown_0300340C;

void sub_0802ABAC(void *, void *, void *);

void sub_0802AB54(void *arg0)
{
    struct S0300340C *p = gUnknown_0300340C;
    void *b = p->unk10;
    sub_0802ABAC(arg0, p->unkC, b);
}

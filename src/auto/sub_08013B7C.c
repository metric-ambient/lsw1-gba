struct S {
    struct S *unk0;
    struct S *unk4;
    struct S *unk8;
    struct S *unkC;
};

struct Head {
    char unk0[4];
    struct S *head;
    char unk8[8];
};

extern struct Head gUnknown_03003678[];

void sub_08013B7C(struct S *a, int index)
{
    struct S *p = a->unk4;

    if (p == 0)
        return;
    if (p->unkC == (struct S *)-1)
        return;
    if (gUnknown_03003678[index].head == a)
        gUnknown_03003678[index].head = a->unk8;
    a->unk8->unkC = 0;
    p->unk0 = a->unk0;
    if (a->unk0 != 0)
        a->unk0->unk4 = p;
}

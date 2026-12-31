struct Sprite {
    unsigned char pad0[4];
    unsigned int flags;
};

struct Hud {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char pad2[2];
    struct Sprite *unk4;
    struct Sprite *unk8;
    struct Sprite *unkC;
    struct Sprite *unk10;
    unsigned char unk14;
};

extern void *gUnknown_08070958[];
extern signed char gUnknown_03006F8C[];

struct Sprite *sub_0802D3AC(void *, unsigned int, unsigned int, unsigned int, unsigned int);

void sub_08041DB4(struct Hud *h)
{
    signed char d;

    h->unk1 = 0x10;
    h->unk0 = 2;
    h->unk14 = 0;
    h->unk4 = sub_0802D3AC(gUnknown_08070958[gUnknown_03006F8C[0]], 2, 0x19, 0x10, 0x73);
    h->unk4->flags |= 0x02000010;
    h->unk8 = sub_0802D3AC(gUnknown_08070958[10], 2, 0x1a, 0x10, 0x77);
    h->unk8->flags |= 0x02000010;
    d = gUnknown_03006F8C[1] / 10;
    h->unkC = sub_0802D3AC(gUnknown_08070958[d], 2, 0x1b, 0x10, 0x7b);
    h->unkC->flags |= 0x02000010;
    d = gUnknown_03006F8C[1] % 10;
    h->unk10 = sub_0802D3AC(gUnknown_08070958[d], 2, 0x1c, 0x10, 0x7f);
    h->unk10->flags |= 0x02000010;
}

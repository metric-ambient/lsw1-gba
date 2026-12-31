struct S08036A08_Obj {
    unsigned char unk0[0xF2];
    unsigned short unkF2;
    unsigned char unkF4[0x1F];
    unsigned char unk113;
    unsigned char unk114;
};

extern void (*const gUnknown_08056180[])(struct S08036A08_Obj *);

void sub_08036A84(struct S08036A08_Obj *);

void sub_08036A08(struct S08036A08_Obj *obj, unsigned int type)
{
    if (type <= 0x22)
    {
        obj->unkF2 &= ~0x40;
        gUnknown_08056180[type](obj);
    }
    else
    {
        obj->unkF2 |= 0x1000;
        obj->unk113 = type - 0x24;
        obj->unk114 = 0;
        sub_08036A84(obj);
    }
}

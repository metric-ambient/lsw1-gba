struct Obj {
    unsigned char unk0[0xc];
    int unkC;
    int unk10;
    unsigned char unk14[0x44];
    int unk58;
};

extern unsigned char gUnknown_03000150[];
extern int *gUnknown_030072F4;
extern void *const gUnknown_080709F4;
extern const unsigned char gUnknown_08DB44C4[];

void *sub_0802D28C(int arg0, int arg1, int arg2, int arg3);
void sub_08000C7C(void *arg0, void *arg1, void *arg2, int arg3);
void sub_08009F98(const unsigned char *a, int b, int c);
void sub_08000F78(void *arg0, int arg1, int arg2, int arg3);

void sub_0803FF4C(void)
{
    int *slot;
    struct Obj *obj;

    obj = sub_0802D28C(0x31, 0xc9, (int)gUnknown_03000150, 0);
    slot = gUnknown_030072F4;
    *slot = (int)obj;
    obj->unk58 |= 0x10;
    sub_08000C7C((void *)*slot, gUnknown_03000150, gUnknown_080709F4, 0);
    sub_08009F98(gUnknown_08DB44C4, 0, 0x10);
    sub_08000F78((void *)*gUnknown_030072F4, ((struct Obj *)*gUnknown_030072F4)->unkC, ((struct Obj *)*gUnknown_030072F4)->unk10 - 0xa00000, 0x14);
}

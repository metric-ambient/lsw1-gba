struct S03002FA0 {
    unsigned short unk0;
    unsigned char unk2[0x12];
};

extern struct S03002FA0 gUnknown_03002FA0[];
extern int gUnknown_03002F9C;

unsigned char sub_0800A9F8(void)
{
    unsigned char i = 0;
    struct S03002FA0 *slots = gUnknown_03002FA0;
    int mask = 1;
    int *count = &gUnknown_03002F9C;

    for (; i < 12; i++) {
        if (!(slots[i].unk0 & mask)) {
            (*count)++;
            break;
        }
    }
    return i;
}

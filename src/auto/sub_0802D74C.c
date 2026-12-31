extern unsigned char gUnknown_03006B1C[];
extern int gUnknown_03006FA8;
extern int gUnknown_03006FAC;
extern unsigned char gUnknown_03006F98[];
extern unsigned char gUnknown_03006F94;
extern unsigned char gUnknown_03006FA0;
extern unsigned char gUnknown_03006FA4;

void sub_0802D31C(void);

void sub_0802D74C(unsigned char *digits, int value, int mode)
{
    unsigned char i;
    unsigned char j;

    if (gUnknown_03006B1C[0x28B] != 2) {
        gUnknown_03006FA8 = 0;
        gUnknown_03006FAC = mode;
        for (i = 0; i < 4; i++)
            gUnknown_03006F98[i] = 0x69;
        i = 0;
        for (j = 0; j < 4; j++) {
            if (digits[j] <= 0x68) {
                gUnknown_03006F98[i] = digits[j];
                i++;
            }
        }
        gUnknown_03006F94 = value;
        gUnknown_03006FA0 = value;
        gUnknown_03006FA4 = value;
        gUnknown_03006B1C[0x28C] = 2;
    } else {
        gUnknown_03006FAC = mode;
    }
    if (gUnknown_03006FAC == 1)
        sub_0802D31C();
}

extern unsigned char gUnknown_03006B1C[];
extern int gUnknown_03006FAC;
extern unsigned char gUnknown_03006F98[];
extern unsigned char gUnknown_03006F9C[];
extern int gUnknown_03006FA8;
extern unsigned char gUnknown_03006FA0;
extern unsigned char gUnknown_03006FA4;

void sub_0802D810(unsigned char *a, int b, unsigned char *c)
{
    unsigned char j;
    unsigned char i;
    unsigned char mode = gUnknown_03006B1C[0x28B];

    if (mode == 3)
        return;
    if (mode == 2)
        return;
    gUnknown_03006FAC = 0;
    for (j = 0; j < 4; j++) {
        gUnknown_03006F98[j] = 0x69;
        gUnknown_03006F9C[j] = 0x69;
    }
    j = 0;
    for (i = 0; i < 4; i++) {
        if (a[i] <= 0x68) {
            gUnknown_03006F98[j] = a[i];
            j++;
        }
    }
    j = 0;
    for (i = 0; i < 4; i++) {
        if (c[i] <= 0x68) {
            gUnknown_03006FA8 = 1;
            gUnknown_03006F9C[j] = c[i];
            j++;
        }
    }
    gUnknown_03006FA0 = b;
    gUnknown_03006FA4 = b;
    gUnknown_03006B1C[0x28C] = 2;
}

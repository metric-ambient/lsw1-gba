#include "functions.h"

extern unsigned int gUnknown_03006AFC[];
extern unsigned int gUnknown_0300368C[];
extern const unsigned char gUnknown_08E2EC2C[];
extern const unsigned char gUnknown_08E31D10[];

void sub_0802A254(void)
{
    int value;

    if (gUnknown_03006AFC[1] == 0) {
        sub_08005B3C(2, (void *)gUnknown_08E2EC2C, 1, 0, 0, 0);
        sub_08005AE8(1, (void *)gUnknown_08E31D10, 0xA3, 0, 0, 0);
        sub_08006988(0, 0, 0xA00000);
        sub_08006988(1, 0, 0xA00000);
        sub_08006988(2, 0, 0);
        if (gUnknown_0300368C[1] == 0) {
            value = 0xAF;
            sub_0802A194(0, &value);
            gUnknown_0300368C[4] = 1;
        } else {
            value = 0xAF;
            sub_0802A194(1, &value);
            sub_0802A194(2, &value);
            gUnknown_0300368C[4] = 2;
        }
    } else {
        gUnknown_0300368C[4] = 0;
        gUnknown_0300368C[5] = 0x15;
        sub_08006988(0, 0, 0);
        sub_08006988(1, 0, 0);
        sub_08006988(2, 0, 0xA00000);
    }
}

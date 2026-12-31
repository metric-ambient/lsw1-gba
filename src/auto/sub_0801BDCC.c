extern unsigned char gUnknown_03006B1C[];
void sub_080444C8(unsigned char);

void sub_0801BDCC(unsigned char value)
{
    sub_080444C8(value);
    gUnknown_03006B1C[0x280] = value;
}

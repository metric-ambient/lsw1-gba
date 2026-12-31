extern unsigned char gUnknown_030031C8;
int sub_0800499C(unsigned char);
void sub_080044A8(unsigned char, int);

void sub_0800BF14(unsigned char a, int op, unsigned char b, unsigned char passValue, unsigned char failValue, unsigned char passEvent, unsigned char failEvent)
{
    int result;

    gUnknown_030031C8 = 0xFF;
    if (failValue == 0)
        failValue = 0xFF;
    switch (op) {
    case 0:
        result = a == b;
        break;
    case 1:
        result = a != b;
        break;
    case 2:
        result = a > b;
        break;
    case 3:
        result = a >= b;
        break;
    case 4:
        result = a < b;
        break;
    case 5:
        result = a <= b;
        break;
    default:
        result = 0;
        break;
    }
    if (result) {
        if (passValue != 0)
            gUnknown_030031C8 = passValue;
        if (sub_0800499C(passEvent))
            sub_080044A8(passEvent, 0);
    } else {
        if (failValue != 0)
            gUnknown_030031C8 = failValue;
        if (sub_0800499C(failEvent))
            sub_080044A8(failEvent, 0);
    }
}

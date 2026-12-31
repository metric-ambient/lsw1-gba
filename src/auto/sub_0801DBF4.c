#include "functions.h"

unsigned int sub_0800EB7C(unsigned char *p);

struct TextBox {
    unsigned char filler0[0x30];
    unsigned char count;
    unsigned char unk31;
    unsigned char unk32;
    unsigned char unk33;
    unsigned char maxWidth;
    unsigned char filler35[0x44 - 0x35];
    unsigned char **lines;
};

void sub_0801DBF4(const char *a, const char *b, struct TextBox *box)
{
    unsigned char *w = sub_0801D0AC(b);
    unsigned char *s;
    unsigned int len = 0;
    unsigned int pos = 0;
    unsigned int n = box->count;
    unsigned int idx = n - 1;

    if (sub_0800EB7C(box->lines[idx]) + sub_0800EB7C(w) > box->maxWidth) {
        idx = n;
        box->lines[idx] = sub_080135D0(box->unk31);
    } else {
        len = strlen((const char *)box->lines[idx]);
    }
    s = sub_0801D0AC(a);
    while (pos < strlen((const char *)s)) {
        box->lines[idx][len] = s[pos];
        box->lines[idx][len + 1] = 0;
        pos++;
        len++;
    }
    box->lines[idx][len] = 0;
    box->count = idx + 1;
}

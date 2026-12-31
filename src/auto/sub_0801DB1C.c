#include "functions.h"

struct TextBox {
    unsigned char unk00[0x30];
    unsigned char count;
    unsigned char lineSize;
    unsigned char unk32[2];
    unsigned char maxWidth;
    unsigned char unk35[0x0F];
    unsigned char **lines;
};

int sub_0800EB7C(unsigned char *p);

void sub_0801DB1C(unsigned char *s, void *arg)
{
    struct TextBox *box = arg;
    unsigned int len = 0;
    unsigned int i = 0;
    unsigned int count = box->count;
    unsigned int line = count - 1;

    if ((unsigned int)(sub_0800EB7C(box->lines[line]) + sub_0800EB7C(s)) > box->maxWidth) {
        line = count;
        box->lines[line] = sub_080135D0(box->lineSize);
    } else {
        len = strlen((const char *)box->lines[line]);
    }
    while (i < strlen((const char *)s)) {
        box->lines[line][len] = s[i];
        box->lines[line][len + 1] = 0;
        i++;
        len++;
    }
    box->lines[line][len] = 0;
    box->count = line + 1;
}

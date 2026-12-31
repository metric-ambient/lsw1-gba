struct TextBox {
    unsigned char unk00[0x30];
    unsigned char unk30;
    unsigned char unk31;
    unsigned char unk32[2];
    unsigned char unk34;
    unsigned char unk35[0x44 - 0x35];
    char **unk44;
};

void *sub_080135D0(int);
unsigned int sub_0800EB7C(char *);
unsigned int strlen(const char *);

void sub_0801DA04(const char *str, struct TextBox *box)
{
    int col;
    unsigned int i;
    int line;
    char c;

    col = 0;
    i = 0;
    line = box->unk30;
    box->unk44[line] = sub_080135D0(box->unk31);
    while (i < strlen(str)) {
        c = str[i];
        if (c == '\n') {
            line++;
            box->unk44[line] = sub_080135D0(box->unk31);
            i++;
            col = 0;
        } else {
            box->unk44[line][col] = c;
            box->unk44[line][col + 1] = 0;
            if (sub_0800EB7C(box->unk44[line]) > box->unk34) {
                while (box->unk44[line][col] != ' ') {
                    box->unk44[line][col] = 0;
                    col--;
                    i--;
                }
                box->unk44[line][col] = 0;
                line++;
                box->unk44[line] = sub_080135D0(box->unk31);
                i++;
                col = 0;
            } else {
                i++;
                col++;
            }
        }
    }
    box->unk44[line][col] = 0;
    box->unk30 = line + 1;
}

struct Node {
    unsigned char unk00[0x58];
    unsigned int flags;
};

void sub_0802BA98(unsigned char *obj)
{
    struct Node **slot = (struct Node **)(obj + 0x110);

    if (*slot != 0) {
        (*slot)->flags |= 2;
        *slot = 0;
    }
}

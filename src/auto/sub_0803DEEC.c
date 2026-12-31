struct Node {
    unsigned char pad00[0x58];
    unsigned int unk58;
    unsigned char pad5c[0xe1 - 0x5c];
    unsigned char unkE1;
};

void sub_0803DEEC(struct Node *node)
{
    switch (node->unkE1) {
    case 0:
        break;
    case 1:
        node->unk58 |= 2;
        break;
    }
}

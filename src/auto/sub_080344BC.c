void sub_080020FC(void *, int);

struct Node {
    unsigned char pad00[0x68];
    struct Node *unk68;
    unsigned char pad6C[0xbc - 0x6c];
    unsigned short unkBC;
    unsigned char padBE;
    unsigned char unkBF;
};

void sub_080344BC(struct Node *node)
{
    sub_080020FC(node, 0);
    node->unkBF = node->unk68->unkBF;
    node->unkBC |= 0x20;
}

#include "functions.h"

struct Pos {
    int x;
    int y;
};

struct Node {
    unsigned char unk00[0x0C];
    int pos_x;
    int pos_y;
    unsigned char unk14[0x44];
    unsigned int flags;
    unsigned char unk5C[0x0C];
    struct Node *child;
    unsigned char unk6C[0x47];
    unsigned char unkB3_0 : 4;
    unsigned char unkB3_4 : 1;
    unsigned char unkB3_5 : 3;
    unsigned char unkB4;
    unsigned char unkB5_0 : 2;
    unsigned char priority : 2;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[9];
    unsigned char unkBF;
};

void sub_08034B80(struct Node *node)
{
    struct Pos pos;

    if (sub_08001080(node->child, 0, &pos)) {
        node->pos_x = pos.x;
        node->pos_y = pos.y;
    } else {
        node->flags &= ~1;
        node->pos_x = node->child->pos_x;
        node->pos_y = node->child->pos_y;
    }
    node->unkB3_4 = sub_08017444(0, 1);
    node->priority = node->child->priority;
    node->unkBF = node->child->unkBF - 1;
}

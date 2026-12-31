#include "functions.h"

struct Node {
    struct Node *next;
    unsigned char unk04[8];
    int unkC;
    int unk10;
    unsigned char unk14[0x2C];
    int unk40;
    unsigned char unk44[0x14];
    unsigned int flags;
    unsigned char kind;
    unsigned char unk5D[7];
    struct Node *unk64;
    unsigned char unk68[0xD4 - 0x68];
    unsigned int unkD4;
    unsigned char unkD8[8];
    unsigned char unkE0;
};

extern struct Node *gUnknown_030024EC;

int sub_08013254(int x0, int y0, int x1, int y1);

void sub_080312B0(int x, int y, int z, int range, int arg4, int damage, int type, void *source)
{
    struct Node *src = source;
    struct Node *node;
    struct Node *next;
    int dist;
    int dz;
    int amount;

    if (type == 8) {
        src = 0;
    }
    for (node = gUnknown_030024EC; node != 0; node = next) {
        next = node->next;
        if (src == node) {
            continue;
        }
        if ((node->flags & 0x806) != 4) {
            continue;
        }
        if (node->kind != 0xC && node->kind != 0x13 && node->kind != 7 && node->kind != 0x1C && node->kind != 1 && node->kind != 0x21) {
            continue;
        }
        dist = sub_08013254(node->unkC, node->unk10, x, y);
        dz = z - node->unk40;
        dist += abs(dz) >> 1;
        dist -= 0xA0000;
        if (dist > range) {
            continue;
        }
        if (abs(dz) > range) {
            continue;
        }
        if (node->kind == 0x21) {
            sub_080436FC(node, src);
            continue;
        }
        amount = damage;
        if (node == src && type == 8) {
            damage = (unsigned int)amount >> 1;
        }
        if (dist > range >> 1) {
            amount = (amount >> 1) + 1;
        }
        if ((node->kind == 0xC || node->kind == 0x13 || node->kind == 7 || node->kind == 0x1C) && node->kind != 7) {
            if (src != 0 && src->kind == 1 && node->unkE0 == 0x54 && !(node->unkD4 & 0x40000000)) {
                node->unkD4 |= 0x40000000;
                node->unkD4 |= 0x80000000;
            }
            if (src != 0) {
                node->unk64 = src;
            }
            sub_08037BCC(node, amount, type);
        } else if (node->kind == 1) {
            if (type == 6) {
                sub_0802ABAC(node, (void *)x, (void *)y);
            }
            sub_08010BE4(node, amount, type);
        }
    }
}

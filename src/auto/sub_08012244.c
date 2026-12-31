#include "functions.h"

struct List {
    unsigned char pad0[0xA];
    unsigned short keys[5];
    unsigned int count;
    unsigned int top;
    int cursor;
    unsigned char pad20[0x28 - 0x20];
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int visible;
};

extern struct List gKeyState;

unsigned int sub_08012244(unsigned int arg0, int arg1)
{
    if (gKeyState.count != 0) {
        if (gKeyState.count <= gKeyState.visible) {
            sub_08011F3C(&gKeyState.cursor, 0, gKeyState.count - 1, arg0, arg1);
        } else if (gKeyState.keys[arg1] & 0x40) {
            if ((unsigned int)gKeyState.cursor < gKeyState.visible >> 1) {
                if (gKeyState.top != 0) {
                    gKeyState.top--;
                } else if (gKeyState.cursor != 0) {
                    gKeyState.cursor--;
                }
            } else {
                gKeyState.cursor--;
            }
        } else {
            if ((unsigned int)gKeyState.cursor < gKeyState.visible >> 1) {
                gKeyState.cursor++;
            } else if (gKeyState.top < gKeyState.count - gKeyState.visible) {
                gKeyState.top++;
            } else if ((unsigned int)gKeyState.cursor < gKeyState.visible - 1) {
                gKeyState.cursor++;
            }
            if (gKeyState.top + gKeyState.cursor == gKeyState.count - 1) {
                unsigned int limit = gKeyState.unk2C
                    - (gKeyState.top + gKeyState.cursor) * gKeyState.unk30 - 1;
                if (gKeyState.unk28 > limit)
                    gKeyState.unk28 = limit;
            }
        }
    }
    return gKeyState.top + gKeyState.cursor;
}

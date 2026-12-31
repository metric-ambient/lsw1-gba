#include "functions.h"

struct Vec {
    int x;
    int y;
};

int sub_080131A0(struct Vec a, struct Vec b)
{
    return sub_08012EC8(a.x, b.y) - sub_08012EC8(a.y, b.x);
}

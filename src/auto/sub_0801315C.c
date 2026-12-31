#include "functions.h"

struct Vec
{
    int x;
    int y;
};

int sub_0801315C(struct Vec a, struct Vec b)
{
    return sub_08012EC8(a.x, b.x) + sub_08012EC8(a.y, b.y);
}

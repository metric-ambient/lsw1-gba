#include "functions.h"

struct Vec { int x; int y; };

void sub_0801B390(int x0, int y, int x1, int arg3, int ctx);

void sub_0801B99C(int a0, struct Vec pos, struct Vec old)
{
    int t;
    int cur;

    if ((pos.x >> 3) == (old.x >> 3))
        return;
    if (pos.x > old.x) {
        cur = (((pos.x - old.x) >> 3) << 3) + old.x;
        if (cur < old.x)
            return;
        t = pos.x >> 3;
        do {
            if (t != (cur >> 3)) {
                int v = cur + 0xF8;
                sub_0801B390(cur, pos.y, v, 0, a0);
                sub_0801A554(v, pos.y, 0, a0);
            }
            cur -= 8;
        } while (cur >= old.x);
    } else {
        cur = old.x - (((old.x - pos.x) >> 3) << 3);
        if (cur > old.x)
            return;
        t = pos.x >> 3;
        do {
            if (t != (cur >> 3)) {
                sub_0801B390(cur + 0xF0, pos.y, cur - 8, 0, a0);
                sub_0801A554(cur - 8, pos.y, 0, a0);
            }
            cur += 8;
        } while (cur <= old.x);
    }
}

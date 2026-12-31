#include "functions.h"

void sub_08037060(void *);

void sub_08037020(void *obj)
{
    if (RandomRange(0, 1))
        sub_08036DA0(obj);
    else
        sub_08037060(obj);
}

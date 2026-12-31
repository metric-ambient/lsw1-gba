#include "functions.h"

void sub_080004C0(unsigned int **list)
{
    unsigned int *p = *list;

    while (p != 0) {
        unsigned int *next = (unsigned int *)*p;
        sub_0800037C((unsigned int)p);
        p = next;
    }
    sub_08000350();
}

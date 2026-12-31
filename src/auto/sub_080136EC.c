struct Block {
    struct Block *end;
    struct Block *prev;
    unsigned int slot;
    int owner;
};

unsigned int sub_080139C4(struct Block *, unsigned int);
void sub_080139FC(struct Block *, struct Block *);
void sub_08013A28(struct Block *, struct Block *);
void sub_08013A54(struct Block *, unsigned int);
void sub_08013A94(struct Block *, unsigned int);
void sub_08013ADC(struct Block *, unsigned int);
void sub_08013B28(struct Block *, unsigned int);

void *sub_080136EC(void *ptr, unsigned int size)
{
    struct Block *b = (struct Block *)((char *)ptr - 16);
    unsigned int slot = b->slot;
    unsigned int avail;
    struct Block *rest;
    struct Block *n;
    unsigned int total;

    size = (size + 15) & -16;
    avail = sub_080139C4(b, slot);
    if (size < avail) {
        rest = (struct Block *)((char *)ptr + size);
        sub_080139FC(b, rest);
        sub_08013A54(rest, slot);
        sub_08013B28(rest, slot);
    } else if (size > avail) {
        n = b->end;
        total = avail + 16 + sub_080139C4(n, slot);
        if (n->owner == -1 || size > total)
            return 0;
        if (size < total) {
            rest = (struct Block *)((char *)ptr + size);
            sub_080139FC(n, rest);
            sub_08013A28(n, rest);
        }
        sub_08013ADC(n, slot);
        sub_08013A94(n, slot);
    }
    return ptr;
}

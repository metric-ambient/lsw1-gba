struct Block {
    struct Block *end;
    struct Block *prev;
    struct Block *next;
    int owner;
};

struct Slot {
    struct Block *head;
    char pad[12];
};

extern unsigned int gUnknown_03003688;
extern struct Slot gUnknown_0300367C[];

unsigned int sub_080139C4(struct Block *, unsigned int);
void sub_080139FC(struct Block *, struct Block *);
void sub_08013A28(struct Block *, struct Block *);
void sub_08013ADC(struct Block *, unsigned int);

void *sub_08013538(int arg0)
{
    unsigned int size = (arg0 + 15) & -16;
    unsigned int i;
    struct Block *b;
    struct Block *rest;
    unsigned int avail;
    struct Slot *slots;

    i = 0;
    if (i < gUnknown_03003688) {
        slots = gUnknown_0300367C;
    loop:
        b = slots[i].head;
        while (1) {
            if (b == 0)
                goto next;
            avail = sub_080139C4(b, i);
            if (avail < size) {
                b = b->next;
                continue;
            }
            if (avail > size) {
                rest = (struct Block *)((char *)b + (size + 16));
                sub_080139FC(b, rest);
                sub_08013A28(b, rest);
            }
            sub_08013ADC(b, i);
            b->next = (struct Block *)i;
            b->owner = -1;
            return (char *)b + 16;
        }
    next:
        i++;
        if (i < gUnknown_03003688)
            goto loop;
    }
    return 0;
}

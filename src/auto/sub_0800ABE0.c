struct Anim {
    unsigned char flags;
    unsigned char delay;
    unsigned char timer;
    unsigned char first;
    unsigned char cur;
    unsigned char last;
};

void sub_0800ABE0(struct Anim *a)
{
    if (a->timer == 0) {
        if (a->flags & 0x20) {
            if (a->cur == a->first)
                a->cur = a->last;
            else
                a->cur--;
        } else {
            if (a->cur == a->last)
                a->cur = a->first;
            else
                a->cur++;
        }
        if (a->flags & 0x10) {
            if (a->flags & 0x20) {
                if (a->cur == a->first)
                    a->flags ^= 0x20;
            } else {
                if (a->cur == a->last)
                    a->flags ^= 0x20;
            }
        }
        a->flags |= 2;
        a->timer = a->delay;
    } else {
        a->timer--;
    }
}

struct Node08002550
{
    int unk0;
    struct Node08002550 *next;
};

struct List08002550
{
    int unk0;
    struct Node08002550 *head;
};

extern unsigned int gUnknown_03002730;
extern unsigned char gUnknown_03002734[];
extern int gUnknown_03002BB8;
extern unsigned int gUnknown_03006B14;
extern int gUnknown_0300297C;
extern unsigned char gUnknown_030024F8[];
void sub_080027D4(struct Node08002550 *);
void sub_0800263C(struct List08002550 *);
void sub_080025F8(struct List08002550 *);
void sub_08002720(struct List08002550 *);
void sub_03000E58_veneer(void *, unsigned int);
int sub_08002778(void);

int sub_08002550(struct List08002550 *list)
{
    struct Node08002550 *node;
    struct Node08002550 *next;
    int result = 0;

    gUnknown_03002730 = result;
    gUnknown_03002734[8] = result;
    gUnknown_03002BB8 = result;
    for (node = list->head; node != 0; node = next) {
        next = node->next;
        sub_080027D4(node);
    }
    if ((gUnknown_03006B14 & 0x40008) == 8) {
        sub_0800263C(list);
    } else {
        sub_080025F8(list);
        sub_08002720(list);
        sub_0800263C(list);
    }
    if (gUnknown_0300297C != 0 && gUnknown_03002730 > 1)
        sub_03000E58_veneer(gUnknown_030024F8, gUnknown_03002730);
    result = sub_08002778();
    return result;
}

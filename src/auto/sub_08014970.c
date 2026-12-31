int sub_080147CC(void *obj);

struct Obj {
    unsigned char unk00[0xc];
    int x;
    int y;
    int prevX;
    int prevY;
    unsigned char unk1C[8];
    int velX;
    int velY;
    unsigned char unk2C[0xa8];
    unsigned int flags;
};

void sub_08014970(struct Obj *obj)
{
    if (obj->flags & 0x20000) {
        obj->prevX = obj->x;
        obj->velX = 0;
    }
    if (obj->flags & 0x40000) {
        obj->prevY = obj->y;
        obj->velY = 0;
    }
    if (sub_080147CC(obj)) {
        obj->prevX = obj->x;
        obj->prevY = obj->y;
    }
}

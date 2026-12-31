struct Obj {
    unsigned char unk00[0xC];
    int x;
    int y;
    unsigned char unk14[0x20];
    int targetX;
    int targetY;
    unsigned char unk3C[0xA2];
    unsigned short timer;
};

extern void sub_08000DD0(struct Obj *, int, int);
extern void sub_08000D7C(struct Obj *, int, int);
extern int sub_08012F1C(int, int);

void sub_08002C64(struct Obj *obj)
{
    int dx;
    int dy;
    int sx;
    int sy;

    obj->timer--;
    if (obj->targetX > obj->x) {
        dx = obj->targetX - obj->x;
        sx = 1;
    } else {
        dx = obj->x - obj->targetX;
        sx = -1;
    }
    if (obj->targetY > obj->y) {
        dy = obj->targetY - obj->y;
        sy = 1;
    } else {
        dy = obj->y - obj->targetY;
        sy = -1;
    }
    if ((dx >> 16) == 0 && (dy >> 16) == 0) {
        sub_08000DD0(obj, 0, 0);
        sub_08000D7C(obj, obj->targetX, obj->targetY);
    }
    if (obj->timer != 0) {
        int vx = sx * sub_08012F1C(dx, obj->timer << 16);
        int vy = sy * sub_08012F1C(dy, obj->timer << 16);
        sub_08000DD0(obj, vx, vy);
    } else {
        sub_08000DD0(obj, 0, 0);
    }
}

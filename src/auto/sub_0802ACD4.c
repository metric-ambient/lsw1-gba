void sub_0802ACD4(int *angle)
{
    if (*angle < 0) {
        *angle += 255;
    } else if (*angle > 255) {
        *angle -= 255;
    }
}

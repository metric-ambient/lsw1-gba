struct KeyState {
    unsigned short held;
    unsigned short prev;
    unsigned short pressed;
    unsigned short released;
    unsigned short unk8;
    unsigned short unkA[1];
    unsigned short unkC[1];
    unsigned short unkE[1];
    unsigned short unk10[1];
};

extern struct KeyState gKeyState;

void sub_08011C8C(void)
{
    int i;
    gKeyState.held = 0;
    gKeyState.prev = 0;
    gKeyState.pressed = 0;
    gKeyState.released = 0;
    for (i = 0; i < 1; i++) {
        gKeyState.unkA[i] = 0;
        gKeyState.unkC[i] = 0;
        gKeyState.unkE[i] = 0;
        gKeyState.unk10[i] = 0;
    }
}

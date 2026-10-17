void fn_8003816C();

void fn_8003EA24(char* arg, int x, int y) {
    char* other;
    unsigned int v;
    v = *(unsigned int*)(arg + 0x1a0);
    other = *(char**)(arg + 0x194);
    *(unsigned int*)(arg + 0x1a0) = v & ~0x2;
    *(unsigned int*)(other + 0x1a0) &= ~0x4;
    *(char**)(arg + 0x194) = 0;
    *(char**)(other + 0x194) = 0;
    fn_8003816C(other, x, y);
    *(unsigned int*)(other + 0x1a0) |= 1;
}

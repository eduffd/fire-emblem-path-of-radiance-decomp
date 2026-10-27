extern void OSYieldThread(void);

int fn_800B49C8(void* arg) {
    return *(int*)((char*)arg + 0x74);
}

void fn_800B49D0(void* arg) {
    *(unsigned short*)((char*)arg + 0x90) |= 8;
}

void fn_800B49E0(void* arg, int a, int b, int c, int d) {
    *(int*)((char*)arg + 0x7c) = a;
    *(int*)((char*)arg + 0x80) = b;
    *(int*)((char*)arg + 0x84) = c;
    *(unsigned short*)((char*)arg + 0x90) |= 1;
    *(unsigned short*)((char*)arg + 0x90) &= ~2;
    *(int*)((char*)arg + 0x8c) = d;
    *(int*)((char*)arg + 0x88) = 0;
}

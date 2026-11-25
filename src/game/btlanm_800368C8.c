typedef unsigned char u8;

extern void* fn_80019DA8(char arg0);

void fn_800368C8(char* arg0, u8 arg1, char* arg2) {
    int i;
    char* src;

    src = fn_80019DA8(*(char*)(*(char**)(arg0 + 0x188) + 0x54));
    for (i = 4; i < 10; i++) {
        arg2[i] += arg1 * src[i];
    }
}

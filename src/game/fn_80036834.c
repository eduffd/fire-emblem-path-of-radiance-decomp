void fn_80036834(char* arg0) {
    int i;

    for (i = 0; i < 10; i++) {
        arg0[0x214 + i] = 0;
        arg0[0x21e + i] = 0;
    }
    if (*(void**)(*(char**)(arg0 + 0x188) + 0x50) == 0) {
        return;
    }
    for (i = 0; i < (*(int*)(*(char**)(*(char**)(arg0 + 0x188) + 0x50) + 4) & 0xff); i++) {
        arg0[0x21e + i] = 5;
    }
}

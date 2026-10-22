int fn_80033F18(void*, int);

void fn_80033E70(char* arg) {
    *(short*)(*(char**)(arg + 0x400) + 2) = *(short*)arg - *(short*)(arg + 2);
    *(char**)(arg + 0x400) = 0;
}

void fn_80033E90(char* arg, int arg1) {
    char* entry;
    int ret;
    *(char**)(arg + 0x400) = arg + 4 + *(short*)arg * 4;
    ret = fn_80033F18(arg, arg1);
    entry = arg + 4 + *(short*)arg * 4;
    *(unsigned char*)entry = ret;
    *(short*)(entry + 2) = 0;
    *(short*)arg = *(short*)arg + 1;
    entry = arg + 4 + *(short*)arg * 4;
    *(unsigned char*)entry = 0;
    *(short*)(entry + 2) = 0;
    *(short*)(arg + 2) = *(short*)arg;
}

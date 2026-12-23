int fn_80033F18(void*, int);

void AppendAnimField(char* arg, int arg1, signed char val) {
    char* entry;
    int ret;
    ret = fn_80033F18(arg, arg1);
    entry = arg + 4 + *(short*)arg * 4;
    *(unsigned char*)entry = ret;
    *(short*)(entry + 2) = val;
    *(short*)arg = *(short*)arg + 1;
    entry = arg + 4 + *(short*)arg * 4;
    *(unsigned char*)entry = 0;
    *(short*)(entry + 2) = 0;
}

void fn_800340E4(char* arg) {
    *(short*)arg = 0;
}

void fn_800340F0(char* arg) {
    short count;
    char* entry;
    *(unsigned char*)(arg + 0x404) = 0;
    *(short*)arg = 0;
    *(short*)(arg + 2) = 0;
    *(unsigned int*)(arg + 0x400) = 0;
    count = *(short*)arg;
    entry = arg + 4 + count * 4;
    *(unsigned char*)entry = 0;
    *(short*)(entry + 2) = 0;
}

void fn_80034120(char* arg) {
    *(unsigned char*)(arg + 0x60) += 1;
}

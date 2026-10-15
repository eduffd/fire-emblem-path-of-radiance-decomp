extern char* strcpy(char* arg0, char* arg1);

char* fn_80056AE0(char* arg0, char* arg1) {
    if (arg1 != 0) {
        arg0 = *(char**)(arg0 + 0x14);
        return strcpy(arg0, arg1);
    }
    return arg0;
}

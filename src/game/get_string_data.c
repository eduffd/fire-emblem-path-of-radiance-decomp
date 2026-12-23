extern char lbl_80369DC0;

char* GetStringData(void* arg0) {
    char* s = *(char**)((char*)arg0 + 0x8);
    if (s != 0) {
        return s;
    }
    return &lbl_80369DC0;
}

extern unsigned char BMapState[];

void* fn_8014C5A8(const void* arg0, int arg1);

int fn_80017290(const unsigned char* arg) {
    void* entry;
    entry = fn_8014C5A8(BMapState, arg[0]);
    if (entry == 0) {
        return -1;
    }
    return *(unsigned char*)((char*)entry + 3);
}

extern unsigned char lbl_80330708[];

void* fn_8014C5A8(const void* arg0, int arg1);

int fn_80017318(const unsigned char* arg) {
    void* entry;
    unsigned char state;
    entry = fn_8014C5A8(lbl_80330708, arg[0]);
    if (entry == 0) {
        return 0;
    }
    state = *(unsigned char*)entry;
    switch (state) {
    case 0:
        return 0;
    case 1:
        return 8;
    case 2:
        return 7;
    case 3:
        return 4;
    case 4:
        return 5;
    default:
        return 0;
    }
}

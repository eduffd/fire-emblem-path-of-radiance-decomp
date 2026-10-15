extern unsigned char lbl_80330708[];
extern char lbl_80268128[];

void* fn_8014C5A8(const void* arg0, int arg1);
int fn_80016BDC(const char* arg0);

int fn_80017240(const unsigned char* arg) {
    void* entry;
    entry = fn_8014C5A8(lbl_80330708, arg[0]);
    if (entry == 0) {
        return 0;
    }
    return fn_80016BDC(lbl_80268128 + 0x4c);
}

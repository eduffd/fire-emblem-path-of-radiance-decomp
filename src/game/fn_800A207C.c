extern void* lbl_8026D878[24];

struct tbl72 {
    void* w[18];
};

void* fn_800A207C(void* arg0, void* arg1) {
    struct tbl72 local;

    local = *(struct tbl72*)lbl_8026D878;
    return local.w[*(unsigned char*)((char*)arg1 + 0x3a)];
}

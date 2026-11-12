extern int lbl_803678F4;

void fn_800F9E64(void* arg) {
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg + 0x250) += 1;
        return;
    }
    *(unsigned char*)((char*)arg + 0x251) += 1;
}

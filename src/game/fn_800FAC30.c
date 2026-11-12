extern int lbl_803678F4;
extern unsigned char lbl_8032B3C0[0x220];

void fn_800FAC30(void* arg) {
    lbl_8032B3C0[0x21c] = 0;
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)arg + 0x250) += 1;
        return;
    }
    *(unsigned char*)((char*)arg + 0x251) += 1;
}

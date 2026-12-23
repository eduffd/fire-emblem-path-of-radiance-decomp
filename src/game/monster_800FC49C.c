extern void* CreateProcChild(char* arg0, void* arg1);
extern char lbl_8028E758[];
extern unsigned char lbl_8032B3C0[0x220];

void fn_800FC49C(void* arg0) {
    CreateProcChild(lbl_8028E758, arg0);
}

void fn_800FC4C8(int arg0, void* arg1) {
    if (*(unsigned int*)((char*)arg1 + 0x254) & 0x03000000) {
        lbl_8032B3C0[1] |= 0x02;
    } else {
        lbl_8032B3C0[1] &= ~0x02;
    }
}

extern void* CreateProcChild(char* arg0, void* arg1);
extern char lbl_8028E7F8[];
extern unsigned char lbl_8032B3C0[0x220];

void fn_800FC600(void* arg0) {
    CreateProcChild(lbl_8028E7F8, arg0);
    lbl_8032B3C0[1] = 8;
}

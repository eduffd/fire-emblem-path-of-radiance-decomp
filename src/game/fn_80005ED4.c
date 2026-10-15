extern unsigned char lbl_80267B80[];

extern void fn_800C50FC(unsigned char* arg0, unsigned int arg1);

void fn_80005ED4(void) {
    fn_800C50FC(lbl_80267B80 + 0xdf, 0xB00000);
}

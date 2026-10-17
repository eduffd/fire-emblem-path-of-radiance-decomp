extern void fn_8008A32C(void*, int, int);

extern void* lbl_803674E4;

int fn_80089634(void) {
    return *(unsigned short*)((char*)lbl_803674E4 + 0x32);
}

int fn_80089640(void) {
    return *(unsigned short*)((char*)lbl_803674E4 + 0x32) & 1;
}

void fn_80089650(int arg0, int arg1) {
    fn_8008A32C(lbl_803674E4, arg0, arg1);
}

extern unsigned char lbl_802CA518[];
extern void fn_80023B80(void*);
extern void fn_80023A4C(void*);
extern void fn_80045604(void*);

void fn_8004496C(void* arg, unsigned char flag) {
    fn_80023B80(lbl_802CA518);
    fn_80045604(arg);
    if (flag != 0) {
        fn_80023A4C(lbl_802CA518);
    }
}

extern char lbl_80317338[];
extern void fn_8024B94C(int);

void fn_800B28FC(int arg0) {
    *(int *)(lbl_80317338 + 0x130) = arg0;
    fn_8024B94C(arg0);
}
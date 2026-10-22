unsigned char fn_80105BC0(const void*, int);
extern void fn_800156A0(void*, void*);
extern void fn_80015718(void*, void*);
extern void fn_800157DC(void*, void*);
extern void fn_8004EA60(void*, int);
extern void fn_8003670C(void*);
extern void fn_800381EC(char*, int);
extern signed char fn_8003B2D0(char*);
extern void fn_8003B6F0(void*, int);
extern char lbl_802CA264[];
extern unsigned char lbl_80330708[];

void fn_8003E8DC(char* arg0) {
    if (*(signed char*)(arg0 + 0x1a8) != 0) {
        return;
    }
    if (fn_80105BC0(arg0 + 0x1bc, 0x5c) != 0) {
        fn_800381EC(arg0, 1);
        *(int*)(arg0 + 0x1a0) &= ~0x800;
        return;
    }
    *(int*)(arg0 + 0x1a0) |= 8;
    fn_8004EA60(arg0, 1);
    if (*(unsigned char*)(*(char**)(arg0 + 0x190) + 8) == 0) {
        fn_800156A0(*(void**)(arg0 + 0x190), arg0);
        fn_800157DC(lbl_802CA264 + 0x48, arg0);
        *(int*)(arg0 + 0x1a0) |= 0x8000;
        *(unsigned char*)(arg0 + 0x234) = lbl_80330708[0x10];
        fn_8003670C(arg0);
        return;
    }
    if (fn_80105BC0(arg0 + 0x1bc, 0x59) != 0) {
        fn_800156A0(*(void**)(arg0 + 0x190), arg0);
        fn_800157DC(lbl_802CA264 + 0x54, arg0);
        fn_800381EC(arg0, fn_8003B2D0(arg0));
    } else {
        fn_800156A0(*(void**)(arg0 + 0x190), arg0);
        fn_8003B6F0(arg0, -1);
        fn_80015718(lbl_802CA264 + 0x30, arg0);
    }
}

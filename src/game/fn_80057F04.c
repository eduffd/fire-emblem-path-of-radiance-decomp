extern int fn_8006135C();
extern void fn_800056CC(char* arg0, ...);
extern void fn_800056A0(int arg0);
extern void fn_8000A388(char* arg0, void* arg1, void* arg2);
extern void fn_80057FD4();
extern void* fn_8000CAF0(char* arg0, void* arg1);
extern void fn_80058A0C(void* arg0, void* arg1, void* arg2, void* arg3);
extern char lbl_8026AD80[];
extern char lbl_80285B6C[];

void* fn_80057F04(void* arg0, void* arg1, void* arg2, void* arg3) {
    void* result;

    if (fn_8006135C(arg0) < 0 || fn_8006135C(arg0, arg2) < 0) {
        fn_800056CC(lbl_8026AD80 + 0xd0, arg1, arg2);
        fn_800056A0(0);
    }
    fn_8000A388(lbl_80285B6C, fn_80057FD4, arg0);
    result = fn_8000CAF0(lbl_80285B6C, arg3);
    fn_80058A0C(result, arg0, arg1, arg2);
    return result;
}

extern char lbl_80285990[];

extern unsigned int fn_8000C0C0(void*);
extern int fn_80145308(void);
extern int fn_801451BC(void);
extern void fn_8000C188(void*);

void fn_80055BE0(void* arg) {
    if (fn_8000C0C0(lbl_80285990) == 0 && (unsigned char)fn_80145308() == 0) {
        fn_801451BC();
        fn_8000C188(arg);
    }
}

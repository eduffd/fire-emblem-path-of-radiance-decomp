extern unsigned char fn_8000A268(void);
extern void fn_8005F7B0(void*, unsigned char);
extern void fn_80069F04(void*);

void fn_80054314(void* arg) {
    unsigned char b = *(unsigned char*)((char*)arg + 0xb);
    unsigned char r = fn_8000A268();
    if ((unsigned char)(b * r / 255) != 0) {
        fn_8005F7B0(arg, (unsigned char)(b * r / 255));
        fn_80069F04(arg);
        fn_8005F7B0(arg, b);
    }
}

/* game/fn_8018054C.c: .text 0x8018054C-0x80180620 (0xD4, 1 fn). */

extern unsigned int fn_8013FF94(void* arg0, int arg1, int arg2);
extern void fn_8013FF00(void* arg0, void* arg1);
extern void fn_801658DC(unsigned int arg0, void* arg1);
extern char* fn_8000E0E4(char* arg0);

extern unsigned char lbl_802789F0[];

void fn_8018054C(void* arg0)
{
    unsigned int a;
    unsigned int b;

    a = fn_8013FF94(arg0, 0x81, 0);
    b = fn_8013FF94(arg0, 0x82, 0);
    *(unsigned char*)(a + 0x4c) = 1;
    *(unsigned char*)(b + 0x4c) = 1;
    a = fn_8013FF94(arg0, 0x80, 0);
    fn_801658DC(a, (char*)lbl_802789F0 + 0xa4);
    *(unsigned int*)(a + 0x48) = 1;
    fn_8013FF00(arg0, (void*)b);
    a = (unsigned int)fn_8000E0E4((char*)lbl_802789F0 + 0xba);
    b = fn_8013FF94(arg0, -0x1000, 0);
    if (b != 0) {
        fn_801658DC(b, (void*)a);
    }
}

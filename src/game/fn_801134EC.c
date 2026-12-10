typedef struct { int len; int cap; void* data; } Builder;

extern unsigned char lbl_80273DF8[];
extern unsigned int strlen(const char*);
extern void fn_800C9758(void* arg0, void* arg1, int arg2, int arg3);
extern int fn_800C9400(void* arg0, int arg1, int arg2, void* arg3, int arg4);
extern void fn_800C992C(void* arg0, void* arg1, int arg2);
extern void fn_800C99A0(void* arg0, void* arg1, int arg2, int arg3);
extern void fn_800CB8A4(void* arg0, void* arg1, void* arg2);
extern int fn_800DDC04(void* arg0, void* arg1);
extern void fn_800C9A60(void* arg0, int arg1);
extern void fn_800C9B6C(void* arg0, void* arg1);

void fn_801134EC(void* arg3, void* arg4, void* arg5) {
    Builder v14;
    Builder v8;
    unsigned int n;
    int flag;

    v14.cap = 0;
    v14.len = 0;
    v14.data = 0;
    v14.cap = 0;
    fn_800C9758(&v14, arg5, 0, -1);
    n = strlen((char*)(lbl_80273DF8 + 0x1C));
    if (fn_800C9400((char*)arg4 + 0x160, 0, *(int*)((char*)arg4 + 0x160),
                    (char*)(lbl_80273DF8 + 0x1C), n) != 0) {
        fn_800C992C(&v14, (char*)(lbl_80273DF8 + 0xFC),
                    strlen((char*)(lbl_80273DF8 + 0xFC)));
        fn_800C99A0(&v14, (char*)arg4 + 0x160, 0, -1);
    }
    fn_800CB8A4(&v8, (char*)arg4 + 0x154, &v14);
    flag = (fn_800DDC04(*(void**)((char*)arg4 + 0xDC), &v8) == 0);
    fn_800C9A60(&v8, -1);
    if ((unsigned char)flag) {
        fn_800C9758(&v14, arg5, 0, -1);
        *(unsigned char*)((char*)arg4 + 0x184) = 1;
    } else {
        *(unsigned char*)((char*)arg4 + 0x184) = 1;
    }
    fn_800C9B6C(arg3, &v14);
    fn_800C9A60(&v14, -1);
}
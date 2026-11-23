extern void fn_800E2CF4(void* arg0);
extern void fn_800C9ABC(void* arg0, char* arg1, void* arg2);
extern void fn_800C8DCC(void* arg0, void* arg1, void* arg2);
extern void fn_800C9A60(void* arg0, int arg1);
extern char lbl_80271D58[];
extern char lbl_8028E058[];

typedef struct Buf32 {
    unsigned int w[8];
} Buf32;

void fn_800E2884(void* arg0, int arg1, void* arg2) {
    Buf32 buf;
    Buf32 x1;
    unsigned int s1[0xb];
    unsigned int s2[3];
    int d;
    int c;
    fn_800E2CF4(arg0);
    *(void**)((char*)arg0 + 0x40) = lbl_8028E058;
    *(int*)((char*)arg0 + 0x60) = 0;
    *(int*)((char*)arg0 + 0x5c) = 0;
    *(int*)((char*)arg0 + 0x58) = 0;
    *(int*)((char*)arg0 + 0x54) = 0;
    fn_800C9ABC((char*)s1, lbl_80271D58, &d);
    fn_800C8DCC(&x1, arg2, (char*)s1);
    buf = x1;
    fn_800C9A60((char*)s1, -1);
    fn_800C9ABC((char*)s2, lbl_80271D58 + 5, &c);
    fn_800C8DCC(&s1[3], arg2, (char*)s2);
    *(unsigned char*)((char*)arg0 + 0x64) = (s1[3] != 0);
    fn_800C9A60(s2, -1);
    *(int*)((char*)arg0 + 0x54) = buf.w[0];
    *(int*)((char*)arg0 + 0x58) = buf.w[1];
    *(int*)((char*)arg0 + 0x5c) = buf.w[2];
    *(int*)((char*)arg0 + 0x60) = buf.w[3];
}

extern void fn_800E2CF4(void* arg0);
extern void ConstructString(void* arg0, char* arg1, void* arg2);
extern void FindTableRecord(void* arg0, void* arg1, void* arg2);
extern void DestroyString(void* arg0, int arg1);
extern char lbl_80271D58[];
extern char lbl_8028E058[];

typedef struct Buf32 {
    unsigned int w[8];
} Buf32;

void* fn_800E2884(void* arg0, int arg1, void* arg2) {
    Buf32 buf;
    Buf32 x1;
    Buf32 x2;
    char str1[0xc];
    char str2[0xc];
    int d;
    int c;
    fn_800E2CF4(arg0);
    *(void**)((char*)arg0 + 0x40) = lbl_8028E058;
    *(int*)((char*)arg0 + 0x60) = 0;
    *(int*)((char*)arg0 + 0x5c) = 0;
    *(int*)((char*)arg0 + 0x58) = 0;
    *(int*)((char*)arg0 + 0x54) = 0;
    ConstructString(str1, lbl_80271D58, &d);
    FindTableRecord(&x1, arg2, str1);
    buf = x1;
    DestroyString(str1, -1);
    ConstructString(str2, lbl_80271D58 + 5, &c);
    FindTableRecord(&x2, arg2, str2);
    *(unsigned char*)((char*)arg0 + 0x64) = (x2.w[0] != 0);
    DestroyString(str2, -1);
    *(int*)((char*)arg0 + 0x54) = buf.w[0];
    *(int*)((char*)arg0 + 0x58) = buf.w[1];
    *(int*)((char*)arg0 + 0x5c) = buf.w[2];
    *(int*)((char*)arg0 + 0x60) = buf.w[3];
    return arg0;
}

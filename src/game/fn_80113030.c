typedef struct { int len; int cap; void* data; } Builder;

extern unsigned char lbl_80273DF8[];
extern void* lbl_8028F6B8[];
extern unsigned int strlen(const char*);
extern void CopyStringRange(void* arg0, void* arg1, int arg2, int arg3);
extern int CompareStringRange(void* arg0, int arg1, int arg2, void* arg3, int arg4);
extern void* fn_800D59CC(void* arg0, void* arg1);
extern void ConstructString(void* arg0, void* arg1, void* arg2);
extern void fn_800CBF24(void* arg0, void* arg1, void* arg2);
extern void ConcatString(void* arg0, void* arg1, void* arg2);
extern void* fn_800C99A0(void* arg0, void* arg1, unsigned int arg2, unsigned int arg3);
extern char* GetStringData(void* arg0);
extern void fn_800E5044(void* arg0, void* arg1);
extern void DestroyString(void* arg0, int arg1);

void fn_80113030(void* arg3, void* arg4, void* arg5, void* arg6) {
    Builder v48;
    Builder v3c;
    Builder v30;
    Builder v24;
    Builder v18;
    Builder vc;
    int v8;
    unsigned int n;
    char* p;

    v48.cap = 0;
    v48.len = 0;
    v48.data = 0;
    v48.cap = 0;
    v3c.cap = 0;
    v3c.len = 0;
    v3c.data = 0;
    v3c.cap = 0;
    p = (char*)fn_800D59CC((char*)arg3 + 0x1bc, arg6) + 0xc;
    CopyStringRange(&v3c, p, 0, -1);
    n = strlen((char*)(lbl_80273DF8 + 0x1C));
    if (CompareStringRange(&v3c, 0, v3c.len, (char*)(lbl_80273DF8 + 0x1C), n) == 0) {
        p = (char*)fn_800D59CC((char*)arg3 + 0x1bc, arg5) + 0xc;
        CopyStringRange(&v3c, p, 0, -1);
    }
    n = strlen((char*)(lbl_80273DF8 + 0x1C));
    if (CompareStringRange(&v3c, 0, v3c.len, (char*)(lbl_80273DF8 + 0x1C), n) == 0) {
        ConstructString(&v30, lbl_8028F6B8[(unsigned int)arg4 & 3], &v8);
        p = (char*)fn_800D59CC((char*)arg3 + 0x1bc, &v30) + 0xc;
        CopyStringRange(&v3c, p, 0, -1);
        DestroyString(&v30, -1);
    }
    n = strlen((char*)(lbl_80273DF8 + 0x449));
    if (CompareStringRange(&v3c, 0, v3c.len, (char*)(lbl_80273DF8 + 0x449), n) == 0) {
        CopyStringRange(&v3c, (char*)arg3 + 0xb0, 0, -1);
    }
    fn_800CBF24(&v24, (char*)(lbl_80273DF8 + 0x450), (char*)arg3 + 0xb0);
    ConcatString(&v18, &v24, (char*)(lbl_80273DF8 + 0x454));
    CopyStringRange(&v48, &v18, 0, -1);
    DestroyString(&v18, -1);
    DestroyString(&v24, -1);
    ConcatString(&vc, &v3c, (char*)(lbl_80273DF8 + 0x456));
    fn_800C99A0(&v48, &vc, 0, -1);
    DestroyString(&vc, -1);
    fn_800E5044(arg3, GetStringData(&v48));
    DestroyString(&v3c, -1);
    DestroyString(&v48, -1);
}
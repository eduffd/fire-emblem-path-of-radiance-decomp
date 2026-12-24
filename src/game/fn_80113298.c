typedef struct { int len; int cap; void* data; } Builder;

extern unsigned char lbl_80273DF8[];
extern float lbl_8036A18C;
extern unsigned int strlen(const char*);
extern void CopyStringRange(void* arg0, void* arg1, int arg2, int arg3);
extern int CompareStringRange(void* arg0, int arg1, int arg2, void* arg3, int arg4);
extern void DestroyString(void* arg0, int arg1);
extern void ConstructString(void* arg0, void* arg1, void* arg2);
extern void fn_800CB8A4(void* arg0, void* arg1, void* arg2);
extern void SetString(void* arg0, void* arg1, int arg2);
extern char* GetStringData(void* arg0);
extern char* fn_800DDB94(void* arg0, void* arg1);
extern void fn_800D5D04(void* arg0, void* arg1, int arg2, int arg3);
extern unsigned char fn_800E7AD4(void* arg0, void* arg1, void* arg2, int arg3, int arg4);
extern void fn_800E574C(float arg0, void* arg1, void* arg2, void* arg3,
                        void* arg4, unsigned char arg5, void* arg6);

void fn_80113298(void* arg3, void* arg4, void* arg5, void* arg6, void* arg7) {
    Builder v54;
    Builder v48;
    Builder v3c;
    Builder v30;
    Builder v24;
    Builder v18;
    Builder vC;
    int v8;
    void* dc;
    unsigned int n;

    v54.cap = 0;
    v54.len = 0;
    v54.data = 0;
    v54.cap = 0;
    SetString((char*)arg3 + 0x178, arg4, strlen((char*)arg4));
    ConstructString(&v48, arg4, &v8);
    fn_800CB8A4(&v3c, (char*)arg3 + 0x154, &v48);
    CopyStringRange(&v54, &v3c, 0, -1);
    DestroyString(&v3c, -1);
    DestroyString(&v48, -1);
    fn_800E574C(lbl_8036A18C, arg3, GetStringData(&v54), arg6, arg7,
                *(unsigned char*)((char*)arg3 + 0x184), arg5);
    vC.cap = 0;
    vC.len = 0;
    vC.data = 0;
    vC.cap = 0;
    v18.cap = 0;
    v18.len = 0;
    v18.data = 0;
    v18.cap = 0;
    v24.cap = 0;
    v24.len = 0;
    v24.data = 0;
    v24.cap = 0;
    dc = *(void**)((char*)arg3 + 0xdc);
    if (dc == 0) {
        DestroyString(&v24, -1);
        DestroyString(&v18, -1);
        DestroyString(&vC, -1);
    } else {
        char* s = fn_800DDB94(dc, (char*)arg3 + 0xbc);
        SetString(&vC, s, strlen(s));
        n = strlen((char*)(lbl_80273DF8 + 0x1C));
        if (CompareStringRange(&vC, 0, vC.len, (char*)(lbl_80273DF8 + 0x1C), n) == 0) {
            DestroyString(&v24, -1);
            DestroyString(&v18, -1);
            DestroyString(&vC, -1);
        } else {
            fn_800D5D04(&v30, &vC, 0, 0xb);
            CopyStringRange(&v18, &v30, 0, -1);
            DestroyString(&v30, -1);
            CopyStringRange(&v24, &v18, 0, -1);
            *(unsigned char*)((char*)arg3 + 0x1a7) =
                fn_800E7AD4(*(void**)((char*)arg3 + 0xac), &v24,
                            *(void**)((char*)arg3 + 0x1ac),
                            *(unsigned char*)((char*)arg3 + 0x1a2),
                            *(unsigned char*)((char*)arg3 + 0x1a3));
            DestroyString(&v24, -1);
            DestroyString(&v18, -1);
            DestroyString(&vC, -1);
        }
    }
    DestroyString(&v54, -1);
}
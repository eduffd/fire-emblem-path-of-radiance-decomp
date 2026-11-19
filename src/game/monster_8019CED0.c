extern int fn_8005F894(void* arg0, int arg1);
extern float* fn_80018ADC(void);
extern void fn_80098524(void* arg0);
extern unsigned char fn_8005F9B8(void* arg0, int arg1);
extern void fn_8017E0C0(void* arg0, int arg1, void* arg2);
extern void fn_8017F040(void* arg0, int arg1, void* arg2);
extern void fn_80184688(int arg0, int arg1, int arg2, void* arg3);
extern void fn_80052CA8(void* arg0);
extern void fn_80054C14(void* arg0);
extern volatile float lbl_8036AF40;

int fn_8019CED0(void* arg0) {
    void* m;
    void* v;
    void* q;
    m = *(void**)((char*)arg0 + 0x30);
    q = *(void**)((char*)m + 0x4c);
    v = *(void**)((char*)m + 0x5c);

    if ((*(unsigned char*)((char*)q + 0x40) & 1) == 0) {
        if (fn_8005F894(v, 0x12) < 0) {
            {
                float* fp = fn_80018ADC();
                *(float*)((char*)fp + 0x70) = lbl_8036AF40;
            }
            fn_80098524(*(void**)((char*)q + 0x34));
        }
        *(unsigned char*)((char*)q + 0x40) |= 1;
    }
    if (fn_8005F9B8(v, 0) != 0) {
        int n = (int)*(float*)((char*)*(void**)((char*)q + 0x34) + 0xc);
        fn_8017E0C0(*(void**)((char*)q + 0x34), n, q);
        fn_8017F040(*(void**)((char*)q + 0x34), n, q);
        {
            int w;

            if (*(void**)*(void**)((char*)q + 0x34) != 0) {
                w = *(int*)((char*)*(void**)*(void**)((char*)q + 0x34) + 0x280);
            } else {
                w = 0;
            }
            fn_80184688(w, 1, 0x20, q);
        }
        if (*(void**)((char*)q + 0x58) != 0) {
            unsigned char flags = *(unsigned char*)((char*)q + 0x40);

            if ((flags & 4) == 0) {
                *(unsigned char*)((char*)q + 0x40) = flags | 4;
                (*(void (**)(void*))((char*)q + 0x58))(q);
            }
        }
    }
    if (fn_8005F9B8(v, 0x12) != 0) {
        fn_80052CA8(arg0);
        {
            float* fp = fn_80018ADC();
            *(float*)((char*)fp + 0x70) = lbl_8036AF40;
        }
        fn_80098524(*(void**)((char*)q + 0x34));
    }
    fn_80054C14(arg0);
    return 0;
}

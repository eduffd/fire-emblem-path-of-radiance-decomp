/* Band of game/monster_8019CD40.s: .text 0x8019CD40-0x8019CED0. */

extern int fn_8005F894(void* arg0, int arg1);
extern float* fn_80018ADC(void);
extern void fn_80098524(void* arg0);
extern unsigned char fn_8005F9B8(void* arg0, int arg1);
extern unsigned char fn_80096B80(void);
extern void fn_8017F474(void* arg0, void* arg1);
extern void fn_800983E0(void* arg0, void* arg1);
extern void fn_80147548(char* arg0, void* arg1, int arg2);
extern void fn_80184688(int arg0, int arg1, int arg2, void* arg3);
extern void fn_80052CA8(void* arg0);
extern void fn_80054C14(void* arg0);
extern void fn_8017E0C0(void* arg0, int arg1);
extern void fn_8017F040(void* arg0, int arg1, void* arg2);
extern void fn_8017E394(void* arg0, int arg1, void* arg2, int arg3);
extern float lbl_8036AF40;
extern char lbl_8027AA38[];

int fn_8019CD40(void* arg0) {
    void* m = *(void**)((char*)arg0 + 0x30);
    void* v = *(void**)((char*)m + 0x5c);
    void* q = *(void**)((char*)m + 0x4c);
    int s14[3];
    int s8[3];

    if ((*(unsigned char*)((char*)q + 0x40) & 1) == 0) {
        if (fn_8005F894(v, 0x12) < 0) {
            asm {
                bl fn_80018ADC
                lfs f0, lbl_8036AF40(r0)
                stfs f0, 0x70(r3)
            }
            fn_80098524(*(void**)((char*)q + 0x34));
        }
        *(unsigned char*)((char*)q + 0x40) |= 1;
    }
    if (v != 0) {
        if (fn_8005F9B8(v, 0) != 0) {
            if (fn_80096B80() != 0) {
                fn_8017F474(*(void**)((char*)q + 0x34), q);
                fn_800983E0(s8, *(void**)((char*)q + 0x34));
                s14[0] = s8[0];
                s14[1] = s8[1];
                s14[2] = s8[2];
                fn_80147548(lbl_8027AA38 + 0xf3, s14, 0x64);
            } else {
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
    }
    if (fn_8005F9B8(v, 0x12) != 0) {
        fn_80052CA8(arg0);
        asm {
            bl fn_80018ADC
            lfs f0, lbl_8036AF40(r0)
            stfs f0, 0x70(r3)
        }
        fn_80098524(*(void**)((char*)q + 0x34));
    }
    fn_80054C14(arg0);
    return 0;
}

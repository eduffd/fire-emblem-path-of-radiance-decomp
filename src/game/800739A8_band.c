extern unsigned char fn_80091D74(void*);
extern void fn_8003BE50(void*);
extern void fn_80183BE4(void*, void*);
extern void fn_8001D580(void*);

extern void* lbl_80367468;
extern char lbl_8036746C[8];

void fn_800739A8(void) {
    if (*(unsigned long*)((char*)lbl_80367468 + 0x1a0) & 0x00800000) {
        if (fn_80091D74(lbl_80367468) == 0) {
            fn_8003BE50(lbl_80367468);
        }
    }
}

void fn_800739E8(void* arg0) {
    if (*(unsigned long*)((char*)lbl_80367468 + 0x1a0) & 0x00800000) {
        if (fn_80091D74(lbl_80367468) == 0) {
            fn_80183BE4(lbl_80367468, arg0);
        }
    }
}

void fn_80073A3C(void) {
    fn_8001D580(&lbl_8036746C);
}

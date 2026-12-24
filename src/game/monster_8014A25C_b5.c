typedef unsigned long u32;

extern void* lbl_80367B00;
extern int lbl_80367B04;
extern signed char lbl_80367B08;
extern unsigned char lbl_80367B09;
extern unsigned char lbl_80367B0A;
extern signed char lbl_80367B0D;
extern unsigned char lbl_80367B0B;
extern unsigned char lbl_80367B0C;

extern unsigned char* FindNamedData(void*);
extern signed char fn_80146BE4(void*);
extern void StartSoundEffect(void*, int);

int fn_8014A910(void) {
    return 0x40;
}

int fn_8014A918(void) {
    return 0x10;
}

int fn_8014A920(void) {
    return 0x130;
}

int fn_8014A928(int a0, int a1, unsigned char* arg) {
    if (lbl_80367B08 == 0) {
        lbl_80367B09 = lbl_80367B0D;
        lbl_80367B0B = arg[0x3a];
    } else {
        lbl_80367B0A = lbl_80367B0D;
        lbl_80367B0C = arg[0x3a];
    }
    return 9;
}

int fn_8014A960(void) {
    return 0;
}

int fn_8014A968(int a0, unsigned char* arg) {
    return (int)((u32*)lbl_80367B00)[arg[0x3a] + lbl_80367B0D * 0x18];
}

int fn_8014A98C(int a0, int a1, unsigned char* arg) {
    int idx;
    void* obj;

    idx = arg[0x3a] + lbl_80367B0D * 0x18;
    if (idx >= lbl_80367B04) {
        return 0;
    }
    obj = (void*)((u32*)lbl_80367B00)[idx];
    if (FindNamedData(obj)[5] & 0x4) {
        if (fn_80146BE4(obj) >= 0) {
            goto done;
        }
    } else {
        goto do_call;
    }
do_call:
    StartSoundEffect(obj, 0x64);
done:
    return 0;
}

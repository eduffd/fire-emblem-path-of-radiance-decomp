extern unsigned char lbl_80276F00[0x138];
extern void* lbl_80367B14;

extern unsigned char* FindNamedData(void*);
extern signed char fn_80146BE4(void*);
extern void StartSoundEffect(void*, int);

int fn_8014B20C(void) {
    return 0x7f;
}

int fn_8014B214(void) {
    return 0;
}

int fn_8014B21C(void) {
    return 3;
}

int fn_8014B224(void) {
    return 0x200;
}

int fn_8014B22C(void) {
    return -0x2000;
}

int fn_8014B234(void) {
    return 0x1fff;
}

unsigned char* fn_8014B23C(void) {
    return &lbl_80276F00[0x113];
}

signed short fn_8014B24C(void) {
    return *(signed short*)((char*)lbl_80367B14 + 0x10);
}

void fn_8014B258(int a0, signed short a1) {
    *(signed short*)((char*)lbl_80367B14 + 0x10) = a1;
}

int fn_8014B264(void) {
    return 0xff;
}

unsigned char* fn_8014B26C(void) {
    return &lbl_80276F00[0x119];
}

unsigned char fn_8014B27C(void) {
    return *(unsigned char*)((char*)lbl_80367B14 + 0xf);
}

void fn_8014B288(int a0, unsigned char a1) {
    *(unsigned char*)((char*)lbl_80367B14 + 0xf) = a1;
}

unsigned char* fn_8014B294(void) {
    return &lbl_80276F00[0x11f];
}

unsigned char fn_8014B2A4(void) {
    return *(unsigned char*)((char*)lbl_80367B14 + 0xc);
}

void fn_8014B2B0(int a0, unsigned char a1) {
    *(unsigned char*)((char*)lbl_80367B14 + 0xc) = a1;
}

unsigned char* fn_8014B2BC(void) {
    return &lbl_80276F00[0x126];
}

unsigned char fn_8014B2CC(void) {
    return *(unsigned char*)((char*)lbl_80367B14 + 0x7);
}

void fn_8014B2D8(int a0, unsigned char a1) {
    *(unsigned char*)((char*)lbl_80367B14 + 0x7) = a1;
}

int fn_8014B2E4(void) {
    return 0;
}

unsigned char* fn_8014B2EC(void) {
    return &lbl_80276F00[0x12a];
}

unsigned char fn_8014B2FC(void) {
    return *(unsigned char*)((char*)lbl_80367B14 + 0x6);
}

void fn_8014B308(int a0, unsigned char a1) {
    *(unsigned char*)((char*)lbl_80367B14 + 0x6) = a1;
}

int fn_8014B314(void) {
    return 1;
}

void* fn_8014B31C(void) {
    return *(void**)lbl_80367B14;
}

int fn_8014B328(void) {
    void* obj;

    obj = *(void**)lbl_80367B14;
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

extern int lbl_803678F4;

void fn_800FB2DC(char* arg0) {
    if (lbl_803678F4 == 0) {
        arg0[0x250] = arg0[0x250] + 1;
    } else {
        arg0[0x251] = arg0[0x251] + 1;
    }
}


void fn_800FB308(char* arg0) {
    if (lbl_803678F4 == 0) {
        arg0[0x250] = arg0[0x250] + 1;
    } else {
        arg0[0x251] = arg0[0x251] + 1;
    }
}

extern void* lbl_803678F8;
extern void* BMapMenuState[6];
extern unsigned char fn_80015610(void* arg0, void* arg1);
extern int strcmp(const char* arg0, const char* arg1);

int fn_800FB334(void* arg0) {
    void* other = *(void**)BMapMenuState;
    if (strcmp(*(char**)((char*)lbl_803678F8 + 0x14),
               *(char**)*(void**)((char*)arg0 + 0x18c)) == 0) {
        return 0;
    }
    return fn_80015610(*(void**)((char*)arg0 + 0x190),
                       *(void**)((char*)other + 0x190)) == 1;
}


int fn_800FB3AC(void* arg0) {
    return strcmp(*(char**)((char*)lbl_803678F8 + 0x14),
                  *(char**)*(void**)((char*)arg0 + 0x18c)) == 0;
}


int fn_800FB3E4(void* arg0) {
    void* other = *(void**)BMapMenuState;
    if (strcmp(*(char**)((char*)lbl_803678F8 + 0x14),
               *(char**)*(void**)((char*)arg0 + 0x188)) == 0) {
        return 0;
    }
    return fn_80015610(*(void**)((char*)arg0 + 0x190),
                       *(void**)((char*)other + 0x190)) == 1;
}


int fn_800FB45C(void* arg0) {
    return strcmp(*(char**)((char*)lbl_803678F8 + 0x14),
                  *(char**)*(void**)((char*)arg0 + 0x188)) == 0;
}

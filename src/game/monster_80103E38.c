extern int sprintf(char*, char*, ...);
extern char lbl_802734D0[0x1000];
extern char lbl_8032BAF8[0x20];
extern const float lbl_8036A0D8;

char* fn_80103E50(int arg0, void* arg1) {
    sprintf(lbl_8032BAF8, &lbl_802734D0[0x1dc],
            lbl_8036A0D8 * *(float*)((char*)*(void**)((char*)*(void**)((char*)arg1 + 0x18) + 0x3c) + 0xc));
    return lbl_8032BAF8;
}

extern void* lbl_803679C0;
extern unsigned char lbl_8032BB44[];

void* fn_8010494C(void* arg0) {
    void* old;

    old = lbl_803679C0;
    lbl_803679C0 = arg0 ? arg0 : lbl_8032BB44;
    return old;
}

unsigned char* fn_80104970(unsigned char* arg0) {
    unsigned char c;
    unsigned char ok;

    c = arg0[0];
    if ((c >= 0x81 && c <= 0x9F) || (c >= 0xE0 && c <= 0xFC)) {
        c = arg0[1];
        if ((c >= 0x40 && c <= 0x7E) || (c >= 0x80 && c <= 0xFC)) {
            ok = 1;
            goto done;
        }
    }
    ok = 0;
done:
    return arg0 + (ok ? 2 : 1);
}

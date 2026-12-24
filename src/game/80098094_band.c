extern void* lbl_80367500;
extern void* lbl_80367504;
extern unsigned char lbl_803120C0[];
extern unsigned char BattleAnimState[];
extern int fn_800A8A88(void*);

void* fn_80098094(void) {
    return lbl_80367500;
}

void* fn_8009809C(void) {
    if (*(int*)((char*)BattleAnimState + 0xcac) & 0x100) {
        return (char*)lbl_803120C0 + 0x14;
    }
    if (lbl_80367504 != 0) {
        return lbl_80367504;
    }
    return lbl_80367500;
}

void* fn_800980D4(int arg0) {
    return (char*)lbl_803120C0 + arg0 * 20;
}

void* fn_800980E8(int arg0) {
    void* p;
    p = *(void**)((char*)lbl_803120C0 + arg0 * 20);
    if (p != 0) {
        return *(void**)((char*)p + 0x280);
    }
    return 0;
}

void* fn_80098110(void) {
    void* p;
    p = lbl_80367504;
    if (p == 0) {
        return 0;
    }
    p = *(void**)p;
    if (p != 0) {
        return *(void**)((char*)p + 0x280);
    }
    return 0;
}

void* fn_80098140(void) {
    void* p;
    p = lbl_80367500;
    if (p == 0) {
        return 0;
    }
    p = *(void**)p;
    if (p != 0) {
        return *(void**)((char*)p + 0x280);
    }
    return 0;
}

int fn_80098170(void* arg0) {
    void* p;
    void* q;
    p = *(void**)arg0;
    q = (p != 0) ? *(void**)((char*)p + 0x280) : 0;
    if (q != 0) {
        p = (p != 0) ? *(void**)((char*)p + 0x280) : 0;
        return fn_800A8A88(*(void**)((char*)p + 0x188));
    }
    return 0;
}

int fn_800981D0(void* arg0) {
    void* p;
    void* q;
    p = *(void**)arg0;
    q = (p != 0) ? *(void**)((char*)p + 0x280) : 0;
    if (q != 0) {
        p = (p != 0) ? *(void**)((char*)p + 0x280) : 0;
        p = *(void**)((char*)p + 0x190);
        return *(unsigned char*)((char*)p + 8);
    }
    p = *(void**)((char*)p + 0x190);
    if (p == 0) {
        return 0;
    }
    return *(unsigned char*)((char*)p + 8);
}

extern char lbl_8026EB70[];
extern char lbl_80317338[];
extern char lbl_80319AA8[];
extern unsigned char lbl_80319A58[];
extern int lbl_80319A18[];
extern int lbl_80319A68[];

extern int sprintf(char* buf, char* fmt, ...);
extern int DVDOpen(char* fileName, void* fileInfo);
extern int DVDReadPrio(void* fileInfo, void* addr, int length, int offset, int prio);
extern int DVDClose(void* fileInfo);
extern void fn_802590E0(void);
extern void HeapFree(void*);
extern void* HeapAllocWrapper(int, char*, int);
extern int fn_800B49C8(void*);
extern int fn_800B4A14(void*, void*, int, int);
extern void* fn_800B4A84(void*, int, int);
extern void fn_800B49D0(void*);

/* monster_800B2928.s tail carve: .text 0x800B2CCC-0x800B3490 (1,988B, 9 fns).
   fn_800B2928 (0x800B2928-0x800B2CCC, 932B) stays in the residual .s: size-cracked
   at 932B but 200 word diffs (adv6 negative; the -0x20/stmw r26 prologue is unreachable). */

int fn_800B2CCC(void) {
    int i;

    for (i = 0; i < 16; i++) {
        if (lbl_80319A68[i] != 0) return 0;
    }
    return 1;
}

int fn_800B2D94(void) {
    int* p = lbl_80319A68;
    p[0] = 2;
    p[1] = 3;
    p[2] = 7;
    p[3] = 8;
    p[4] = 9;
    p[5] = 10;
    p[6] = 11;
    p[7] = 12;
    return 1;
}

int fn_800B2DE4(void* arg0, int arg1) {
    char fileInfo[0x3C];
    int n;

    if (DVDOpen(((char*)lbl_80317338) + 0x342, fileInfo) == 0) return 0;
    n = DVDReadPrio(fileInfo, ((void**)lbl_80317338)[0x112], arg1, (int)arg0, 2);
    if (n <= 0) return 0;
    DVDClose(fileInfo);
    return (int)((void**)lbl_80317338)[0x112];
}

int fn_800B2E78(void) {
    int n = 0;
    int i;

    for (i = 0; i < 16; i++) {
        if (lbl_80319A58[i] != 0) n++;
    }
    return n;
}

int fn_800B2F20(int c) {
    int i;

    for (i = 0; i < 16; i++) {
        if (lbl_80319A58[i] == (unsigned char)((unsigned char)c + 1)) return 1;
    }
    return 0;
}

int fn_800B2FF4(unsigned char c) {
    unsigned char v;
    int i;

    if (c == 0) {
        for (i = 0; i < 16; i++) {
            if (lbl_80319A18[i] != 0) return 0;
        }
        return 1;
    }
    v = c + 1;
    for (i = 0; i < 16; i++) {
        if (v == lbl_80319A18[i]) return 0;
    }
    return 1;
}

int fn_800B3194(void) {
    int i;

    while (((unsigned int*)lbl_80317338)[0x31] != 0) {
        fn_802590E0();
        ((unsigned int*)lbl_80317338)[0x31] = ((unsigned int*)lbl_80317338)[0x31] - 1;
    }
    for (i = 0; i < 16; i++) lbl_80319A58[i] = 0;
    if (((unsigned int*)lbl_80317338)[0x111] != 0) ((unsigned int*)lbl_80317338)[0x111] = 0;
    return 1;
}

int fn_800B3248(int c) {
    unsigned char v;
    int i;
    int k;
    int n;

    for (i = 0; i < 16; i++) {
        if (lbl_80319A58[i] != 0) continue;
        lbl_80319A58[i] = c + 1;
        break;
    }
    v = (unsigned char)((unsigned char)c + 1);
    n = 0;
    for (k = 0; k < 16; k++) {
        if (lbl_80319A58[k] == v) n++;
    }
    if (n > 1) return 0;
    for (n = 0; n < 16; n++) {
        if (lbl_80319A18[n] == 0) break;
    }
    lbl_80319A18[n] = (unsigned char)((unsigned char)c + 1);
    return 1;
}

int fn_800B33FC(void* arg0, int arg1) {
    char fileInfo[0x3C];
    int n;

    if (DVDOpen(lbl_80317338 + 0x242, fileInfo) == 0) return 0;
    n = DVDReadPrio(fileInfo, ((void**)lbl_80317338)[0x111], arg1, (int)arg0, 2);
    if (n <= 0) return 0;
    DVDClose(fileInfo);
    return (int)((void**)lbl_80317338)[0x111];
}

extern char lbl_80277238[];
extern unsigned char lbl_80330708[0x578];
extern unsigned char lbl_802937EC[0xA4];
extern unsigned char lbl_80367700;
extern unsigned char lbl_80367701;
extern unsigned char lbl_8036723A;
extern unsigned int lbl_80367110;
extern char** lbl_80367B70;
extern unsigned char* lbl_80367B74;
extern int lbl_80367B78;
extern int lbl_80367B7C;
extern int lbl_80367B80;
extern int lbl_80367B84;
extern unsigned char lbl_80367B94;

extern void CreateProcChild(void*, void*);
extern void ProcJumpToLabel(void*, int);
extern void BuildMenuItems(void*, void*, int);
extern void fn_800BDBC8(void*, void*);
extern void fn_8011D908(char*, void*);
extern int DVDLoadDirectory(char*);
extern unsigned char fn_8005B888(int);
extern void* fn_8005B8AC(int);
extern int fn_8005B8CC(void);
extern void fn_8005B8E8(void);
extern void fn_8005C7C8(char*);
extern void fn_8005C4C4(char*, int);
extern void fn_8003FCCC(char*);
extern void fn_800C426C(void*);
extern void* fn_800C42AC(int);
extern char* ResolveMessageText(char*);
extern char* fn_8000D1B4(int);
extern int item_id_category(char*);
extern int sprintf(char*, char*, ...);
extern unsigned int strlen(const char*);
extern void fn_800056CC(char*, ...);

void fn_8014DE70(void* arg) {
    lbl_80367701 = 0;
    lbl_80367700 = 0;
    CreateProcChild(lbl_802937EC, arg);
}

void fn_8014DEA8(void) {
    char buf[0x20];
    int i;

    fn_800C426C(lbl_80367B74);
    fn_800C426C(lbl_80367B70);
    lbl_80367B78 = 0;
    lbl_80367B70 = 0;
    DVDLoadDirectory(lbl_80277238 + 0x28);
    for (i = 0; i < fn_8005B8CC(); i++) {
        if (!(fn_8005B888(i) & 0xFF)) {
            sprintf(buf, lbl_80277238 + 0x2d, fn_8005B8AC(i));
            fn_8005C7C8(buf);
            fn_800056CC(lbl_80277238 + 0x35, buf);
        }
    }
    fn_8005B8E8();
}

void fn_8014DF68(void* arg) {
    if (lbl_8036723A == 9) {
        ProcJumpToLabel(arg, 0x63);
    } else {
        fn_800BDBC8(lbl_80330708 + 0xb4, lbl_80277238 + 0x79);
        lbl_80367110 &= ~1;
        fn_8011D908(lbl_80367B70[lbl_80367B84], arg);
    }
}

void fn_8014DFE8(void* arg) {
    BuildMenuItems(&lbl_80367B94, arg, 0);
}

static inline unsigned char check_prefix(void) {
    char* item = lbl_80367B70[lbl_80367B78];
    char* p;

    if (item == 0) {
        return 0;
    }
    p = ResolveMessageText(item);
    if (p[0] != '$') {
        return 0;
    }
    if (p[1] != 'R') {
        return 0;
    }
    return 1;
}

static inline unsigned char check_suffix(void) {
    char* item = lbl_80367B70[lbl_80367B78];
    char* p;

    if (item == 0) {
        return 0;
    }
    p = ResolveMessageText(item);
    p = p + strlen(p) - 5;
    if (p[0] == '$' && p[1] == 'U' && p[2] == 'B' && p[3] == '$' && p[4] == 'H') {
        return 1;
    }
    return 0;
}

static inline unsigned char check_contains(void) {
    char* item = lbl_80367B70[lbl_80367B78];
    char* p;

    if (item == 0) {
        return 0;
    }
    p = ResolveMessageText(item);
    while (*p != 0) {
        if (p[0] == '$' && p[1] == 'U' && p[2] == 'B' && p[3] == '$' && p[4] == 'H') {
            return 1;
        }
        p++;
    }
    return 0;
}

void fn_8014E014(void) {
    char buf[0x20];
    int i;
    int n;
    int j;

    DVDLoadDirectory(lbl_80277238 + 0x28);
    for (i = 0; i < fn_8005B8CC(); i++) {
        if (!(fn_8005B888(i) & 0xFF)) {
            sprintf(buf, lbl_80277238 + 0x2d, fn_8005B8AC(i));
            fn_8003FCCC(buf);
            fn_8005C4C4(buf, 4);
            fn_800056CC(lbl_80277238 + 0x59, buf);
        }
    }
    fn_8005B8E8();
    lbl_80367B78 = 0;
    for (n = 0; n < 0x2800; n++) {
        if ((unsigned char)item_id_category(fn_8000D1B4(n)) == 5) {
            lbl_80367B78++;
        }
    }
    lbl_80367B70 = fn_800C42AC(lbl_80367B78 * 4);
    lbl_80367B74 = fn_800C42AC(lbl_80367B78);
    lbl_80367B78 = 0;
    for (j = 0; j < 0x2800; j++) {
        if ((unsigned char)item_id_category(fn_8000D1B4(j)) != 5) {
            continue;
        }
        lbl_80367B70[lbl_80367B78] = fn_8000D1B4(j);
        if (!check_prefix()) {
            lbl_80367B74[lbl_80367B78] = 0;
        } else {
            lbl_80367B74[lbl_80367B78] = 1;
            if (check_suffix()) {
                lbl_80367B74[lbl_80367B78] = 2;
            } else if (check_contains()) {
                lbl_80367B74[lbl_80367B78] = 4;
            }
        }
        lbl_80367B78++;
    }
    lbl_80367B7C = 0;
    lbl_80367B80 = (lbl_80367B78 + 0x17) / 24;
}

typedef struct MenuTablePtrs {
    void* field00;
    void* field04;
} MenuTablePtrs;

extern unsigned char lbl_802845E8[0x80];
extern unsigned char lbl_8028C4D8[0x54];
extern unsigned char lbl_8028C52C[0x4C];
extern void* lbl_80366E28[2];
extern MenuTablePtrs lbl_803677A4;
extern void* lbl_803677A0;
extern void* lbl_803677AC;

void menu_string_tables_install(void) {
    lbl_803677A0 = lbl_8028C52C;
    lbl_803677A4.field04 = lbl_802845E8;
    lbl_803677A4.field00 = lbl_80366E28;
    lbl_803677AC = lbl_8028C4D8;
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_menu_800A39C4 = menu_string_tables_install;

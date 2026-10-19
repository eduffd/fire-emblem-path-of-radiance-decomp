/* PARKED DRAFT (fleet asm2c-g11), unregistered.
 * Head band of game/monster_800A9384.s: .text 0x800A9384-0x800A94C0 (316B).
 * The six small functions fn_800A9488..fn_800A94B8 are byte-exact C.
 * menu_handler_slots_install (260B) resists: the DOL hoists lbl_8028CD0C
 * first (lis r5, lbl_8028CD0C@ha) then lbl_802845E8 (lis r4); every
 * compiled shape hoists lbl_802845E8 first (+0x4 obj 3c800000 vs dol
 * 3ca00000), a scheduler hoist/register permutation. The unit stays .s.
 * .ctors slots: menu_handler_slots_install = 0x80267AC8-0x80267ACC,
 * fn_800AD1F4 = 0x80267ACC-0x80267AD0, fn_800C3F18 = 0x80267AD0-0x80267AD4.
 * See DECISIONS row 396.
 */
typedef struct TwoPtr {
    void* field00;
    void* field04;
} TwoPtr;

extern unsigned char lbl_802845E8[0x80];
extern unsigned char lbl_8028459C[0x4C];
extern unsigned char lbl_80286664[0x80];
extern unsigned char lbl_8028CDA4[0x4C];
extern unsigned char lbl_802863BC[0x80];
extern unsigned char lbl_8028CD58[0x4C];
extern unsigned char lbl_8028CD0C[0x4C];
extern unsigned char lbl_8028CCC0[0x4C];
extern unsigned char lbl_8028CC74[0x4C];
extern unsigned char lbl_8028CC28[0x4C];
extern unsigned char lbl_8028CBDC[0x4C];
extern unsigned char lbl_8028CB90[0x4C];
extern unsigned char lbl_8028CB44[0x4C];
extern unsigned char lbl_8028C850[0x20];
extern unsigned char lbl_8028CA74[0x54];
extern unsigned char lbl_8028CA20[0x54];
extern unsigned char lbl_8028CAC8[0x7C];
extern unsigned char lbl_8028C9A0[0x80];
extern unsigned char lbl_8026E470[0x50];
extern TwoPtr lbl_803677C8;
extern void* lbl_803677D0;
extern void* lbl_803677D4;
extern void* lbl_803677D8;
extern void* lbl_803677DC;
extern void* lbl_803677E0;
extern void* lbl_803677E4;
extern void* lbl_803677E8;
extern TwoPtr lbl_803677EC;
extern void* lbl_803677F4;
extern void* lbl_803677F8;
extern void* lbl_80312AB0[4];
extern TwoPtr lbl_80366E30;

void menu_handler_slots_install(void) {
    lbl_80312AB0[1] = lbl_802845E8;
    lbl_803677C8.field00 = lbl_8028459C;
    lbl_80312AB0[1] = lbl_80286664;
    lbl_803677C8.field00 = lbl_8028CDA4;
    lbl_803677EC.field04 = lbl_802845E8;
    lbl_80312AB0[1] = lbl_802863BC;
    lbl_803677C8.field00 = lbl_8028CD58;
    lbl_803677D0 = lbl_8028CD0C;
    lbl_803677D4 = lbl_8028CCC0;
    lbl_803677D8 = lbl_8028CC74;
    lbl_803677DC = lbl_8028CC28;
    lbl_803677E0 = lbl_8028CBDC;
    lbl_803677E4 = lbl_8028CB90;
    lbl_803677E8 = lbl_8028CB44;
    lbl_803677EC.field00 = lbl_8028C850;
    lbl_803677EC.field04 = lbl_8028CAC8;
    lbl_803677F4 = lbl_8028CA74;
    lbl_803677F8 = lbl_8028CA20;
    lbl_80312AB0[0] = &lbl_80366E30;
    lbl_80312AB0[1] = lbl_8028C9A0;
}

void* fn_800A9488(void) {
    return &lbl_8026E470[0xCC];
}

int fn_800A9498(void) {
    return 0x100;
}

int fn_800A94A0(void) {
    return 0x48;
}

int fn_800A94A8(void) {
    return 0x18;
}

int fn_800A94B0(void) {
    return 0x140;
}

int fn_800A94B8(void) {
    return 0;
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc sinit_menu_handler_slots_install = menu_handler_slots_install;

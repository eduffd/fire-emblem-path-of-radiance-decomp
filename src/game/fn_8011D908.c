/* fn_8011D908 (320B, .text 0x8011D908-0x8011DA48) from game/monster_8011D484.s. */

extern char* strncpy(char* arg0, const char* arg1, unsigned int arg2);

extern char lbl_80274BB0[];
extern char lbl_8032FE04[];
extern char lbl_8032BDE8[];
extern unsigned char lbl_8028FE50[0x80];
extern unsigned short lbl_80367A58;
extern unsigned long lbl_80367110;

extern void fn_800056CC(char* fmt, ...);
extern void* ResolveMessageText(void* arg0);
extern void fn_80120CE0(void* arg0);
extern void* fn_8000CA64(void* arg0, void* arg1);
extern void fn_8012205C(void* arg0);
extern void fn_80120CFC(void* arg0);
extern void fn_8011DED8(void* arg0);
extern void DestroyProcInstance(void* arg0);
extern void fn_80013864(void);

void fn_8011D908(void* arg0, void* arg1) {
    char* n;
    void* owner;
    void* node;

    fn_800056CC(&lbl_80274BB0[0x52], arg0);
    owner = ResolveMessageText(arg0);
    strncpy(lbl_8032FE04, arg0, 0x1e);
    fn_80120CE0(&lbl_80367A58);
    node = fn_8000CA64(lbl_8028FE50, arg1);
    n = (char*)node;
    *(int*)(n + 0x34) = 0;
    *(int*)(n + 0x38) = 0;
    *(int*)(n + 0x3c) = 0;
    *(int*)(n + 0x40) = 0;
    *(int*)(n + 0x48) = 0;
    *(int*)(n + 0x4c) = 0;
    *(int*)(n + 0x50) = 0;
    *(int*)(n + 0x54) = 0;
    *(int*)(n + 0x58) = 0;
    *(int*)(n + 0x44) = 0;
    *(signed char*)(n + 0x5e) = -1;
    *(signed char*)(n + 0x65) = -1;
    *(void**)(n + 0x30) = owner;
    *(signed char*)(n + 0x5f) = 1;
    *(short*)(n + 0x68) = 0x10b;
    *(signed char*)(n + 0x63) = 0;
    *(short*)(n + 0x5c) = 0x82;
    *(signed char*)(n + 0x61) = 0;
    *(signed char*)(n + 0x60) = 0;
    *(signed char*)(n + 0x62) = 1;
    fn_8012205C(lbl_8032BDE8);
    *(signed char*)(n + 0x66) = 1;
    fn_80120CFC(&lbl_80367A58);
    if (lbl_80367110 & 1) {
        fn_8011DED8(node);
        if (!(lbl_80367A58 & 0x10)) {
            DestroyProcInstance(node);
        }
    } else {
        fn_80013864();
    }
}
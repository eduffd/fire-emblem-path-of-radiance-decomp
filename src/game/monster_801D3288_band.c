/* Band of game/monster_801D3288.s: .text 0x801D341C-0x801D35E0. */

extern unsigned char lbl_80330708[0x578];
extern char lbl_8027E148[0x1D];
extern char lbl_802CA264[0x64];
extern signed char lbl_803682DC;
extern char* lbl_803682D8;
extern signed char lbl_803682D4;
extern char* lbl_803682D0;
extern signed char lbl_803682CC;
extern char* lbl_803682C8;
extern void fn_8011D79C(char*);
extern void fn_8000C188(void*);
extern void fn_8000C070(void*, int);
extern int sprintf(char*, char*, ...);

void fn_801D341C(void)
{
    if (lbl_803682DC == 0) {
        lbl_803682DC = 1;
        lbl_803682D8 = &lbl_8027E148[0x45];
    }
    sprintf(lbl_803682D8, &lbl_8027E148[0x54], lbl_80330708[0x10]);
    fn_8011D79C(lbl_803682D8);
}

void fn_801D3488(void* arg0)
{
    if (lbl_803682D4 == 0) {
        lbl_803682D4 = 1;
        lbl_803682D0 = &lbl_8027E148[0x65];
    }
    sprintf(lbl_803682D0, &lbl_8027E148[0x76], lbl_80330708[0x10]);
    fn_8011D79C(lbl_803682D0);
    fn_8000C188(arg0);
}

void fn_801D3508(void* arg0)
{
    if (lbl_803682CC == 0) {
        lbl_803682CC = 1;
        lbl_803682C8 = &lbl_8027E148[0x89];
    }
    sprintf(lbl_803682C8, &lbl_8027E148[0x98], lbl_80330708[0x10]);
    fn_8011D79C(lbl_803682C8);
    fn_8000C188(arg0);
}

void fn_801D3588(void* arg0)
{
    void* p = *(void**)(lbl_802CA264 + 0x48);

    while (p != 0) {
        unsigned int bits = *(unsigned int*)((char*)p + 0x1A0);
        p = *(void**)((char*)p + 0x184);
        if (bits & 0x8000) {
            fn_8000C070(arg0, 2);
            return;
        }
    }
    fn_8000C070(arg0, 3);
}

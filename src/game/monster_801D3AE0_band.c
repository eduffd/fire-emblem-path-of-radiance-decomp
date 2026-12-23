/* Band of game/monster_801D3860.s: .text 0x801D3AE0-0x801D3BD0. */

extern void* CreateProcChild(void*, void*);
extern unsigned char fn_801E3620(void*);
extern unsigned char lbl_80299CC4[0x5C];
extern unsigned char lbl_80331FB8[0x48];
extern int lbl_80367110;
extern int lbl_803682E0;

void fn_801D3AE0(void* arg0)
{
    void* r;

    r = CreateProcChild(lbl_80299CC4, arg0);
    *(int*)((char*)r + 0x34) = 2;
}

void fn_801D3B14(void* arg0)
{
    register void* r31 = arg0;
    void* r;

    if ((lbl_80367110 & 0x10) != 0 || (fn_801E3620(lbl_80331FB8) & 0xFF) != 0) {
        r = CreateProcChild(lbl_80299CC4, r31);
        *(int*)((char*)r + 0x34) = 1;
        lbl_803682E0 = 0;
    }
}

void fn_801D3B7C(void* arg0)
{
    void* r;

    *(int*)(lbl_80331FB8 + 0) = -1;
    *(int*)(lbl_80331FB8 + 4) = -1;
    lbl_80331FB8[0x44] = 1;
    r = CreateProcChild(lbl_80299CC4, arg0);
    *(int*)((char*)r + 0x34) = 0;
    lbl_803682E0 = 0;
}

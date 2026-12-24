/* Band of game/monster_800FE904.s: .text 0x800FE904-0x800FF424. */

extern char lbl_802CA264[];
extern char lbl_802CA518[];
extern char lbl_8032B3C0[];
extern char lbl_80330708[];
extern char lbl_802EF4C8[];
extern int lbl_80366E78;
extern int lbl_80366E7C;

extern unsigned char fn_80102EA8(void* arg);
extern unsigned char fn_80017318(void* arg);
extern unsigned short fn_800FCF48(unsigned char arg0, unsigned char arg1);
extern signed char CalculateMovement(void* arg);
extern unsigned char HasSkill(void* arg0, int arg1);
extern unsigned char fn_8010C4B0(void* arg);
extern void* GetItemSlot(void* arg0, int arg1);
extern unsigned char fn_800934CC(void* arg0, void* arg1);
extern unsigned char fn_8001DD54(char* arg0, char* arg1);
extern unsigned char fn_8009339C(void* arg);
extern int fn_8001D500(char* arg);
extern void fn_800951D0(char* arg0, int arg1);
extern void fn_80027038(void* arg);
extern void fn_80027F98(void* arg0, int arg1);
extern void fn_801007A0(void* arg);
extern void ProcClearCallback(void* arg);
extern void fn_800271C8(char* arg);
extern void fn_800FC6B0(void* arg);
extern unsigned char fn_800FE8E8(void* arg0, void* arg1);

/* qsort partition state, defined by the owning auto sbss fragment. */
extern int lbl_80367910;
extern char lbl_80367914;

void fn_800FEC9C(int* lo, int* hi, unsigned char (*cmp)(void*, void*));
void fn_800FEFD4(int* a, int* b, int* c, unsigned char (*cmp)(void*, void*));
void fn_800FF0D4(int* lo, int* hi, unsigned char (*cmp)(void*, void*));

void fn_800FF2EC(void) {
    void* a;
    fn_80027038(lbl_802EF4C8);
    fn_80027F98(lbl_802EF4C8, 1);
    a = *(void**)lbl_802EF4C8;
    if (a != 0 && *(void**)((char*)a + 0x188) != 0) {
        fn_801007A0(a);
    }
    a = *(void**)(lbl_802EF4C8 + 4);
    if (a != 0 && *(void**)((char*)a + 0x188) != 0) {
        fn_801007A0(a);
    }
}

void fn_800FF36C(void* arg0) {
    void* r31 = arg0;
    unsigned char (*f)(void*) = *(unsigned char (**)(void*))((char*)arg0 + 0x30);
    unsigned char ret;
    if (f) {
        ret = f(arg0);
    } else {
        ret = 1;
    }
    if (ret == 1) {
        ProcClearCallback(r31);
    }
}

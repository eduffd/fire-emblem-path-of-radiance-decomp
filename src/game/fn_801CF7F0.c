/* fn_801CF7F0: finds arg0 in the 0x10-stride name table at lbl_802997CC,
 * then initializes the first free (flag bit 0 clear at +8) of the two
 * 0x15C-stride monster slots at lbl_80331D00: fn_801CFAB8 init with the
 * table entry, two fn_8005C8B4 prints, CreateProcInstance manager at +0x150 with
 * the slot index at mgr+0x30, fn_801FC980 with the lbl_8036B568 float.
 *
 * Shape note (row 1504): the search loop must be spelled for(;;) with the
 * strcmp == 0 break inside — a while-loop spelling rotates and misplaces
 * the increment; the walk advances a char* by 0x10, not a char** by 1.
 * The work loop keeps the row-1501 laws: flag test as
 * lbl_80331D00 + i*0x15C + 8 IVR-reduces into the advancing pointer
 * (addi r3, r3, 0x15C at the continue tail), while the body's slot
 * pointer is a named local assigned base + i*0x15C inside the loop, which
 * mwcc recomputes via mulli every iteration instead of reducing. The
 * float argument must be spelled as a local assigned after the
 * CreateProcInstance store, or the lfs lands after the reload chain instead of
 * between the store and the first reload. */
extern unsigned char lbl_80331D00[];
extern char lbl_8027DF20[];
extern void* lbl_802997CC[];
extern void* lbl_8029992C[];
extern float lbl_8036B568;

extern int strcmp(const char* arg0, const char* arg1);
extern void fn_801CFAB8(void* arg0, unsigned char arg1, void* arg2);
extern void fn_8005C8B4(void* arg0);
extern void* CreateProcInstance(void* arg0, int arg1);
extern void fn_801FC980(void* arg0, float arg1);

void fn_801CF7F0(const char* arg0, int arg1) {
    char* entry = (char*)lbl_802997CC;
    int i;
    void* wp;
    float f;

    for (;;) {
        if (strcmp(arg0, *(const char**)entry) == 0) {
            break;
        }
        entry += 0x10;
    }
    for (i = 0; i < 2; i++) {
        if ((*(unsigned long*)((char*)lbl_80331D00 + i * 0x15C + 8) & 1) != 0) {
            continue;
        }
        wp = (char*)lbl_80331D00 + i * 0x15C;
        fn_801CFAB8(wp, i, entry);
        fn_8005C8B4(&lbl_8027DF20[0x13E]);
        fn_8005C8B4((char*)wp + 0x12C);
        *(void**)((char*)wp + 0x150) = CreateProcInstance(&lbl_8029992C, arg1);
        f = lbl_8036B568;
        *(unsigned char*)((char*)*(void**)((char*)wp + 0x150) + 0x30) = i;
        fn_801FC980(*(void**)((char*)wp + 0x150), f);
        break;
    }
}

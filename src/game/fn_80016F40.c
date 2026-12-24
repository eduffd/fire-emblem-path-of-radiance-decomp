extern char UnitTable[];

void fn_800169A8(void);

void fn_8022C1E8(const char* arg0, void (*arg1)(void), int arg2, int arg3);

void fn_80016F40(void) {
    fn_8022C1E8(UnitTable, fn_800169A8, 0x280, 0x9F);
}

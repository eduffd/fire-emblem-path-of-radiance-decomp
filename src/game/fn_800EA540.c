extern void CreateProcChild(void*, void*);

extern char lbl_8028E3EC[];
extern char lbl_80320C20[];

void fn_800EA540(void* arg0, void* arg1) {
    *(void**)(lbl_80320C20 + 0xA034) = arg0;
    CreateProcChild(lbl_8028E3EC, arg1);
}

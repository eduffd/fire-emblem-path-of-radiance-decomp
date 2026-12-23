extern void CreateProcChild(void*, void*);

extern char lbl_8028E358[];
extern char lbl_80320C20[];

void fn_800EA7CC(void* arg0, void* arg1) {
    *(void**)(lbl_80320C20 + 0xA034) = arg0;
    CreateProcChild(lbl_8028E358, arg1);
}

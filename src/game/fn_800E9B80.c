extern void CreateProcChild(void*, void*);

extern char lbl_8028E420[];
extern char lbl_80320C20[];

void fn_800E9B80(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
    *(void**)(lbl_80320C20 + 0xA034) = arg0;
    *(void**)(lbl_80320C20 + 0xA00C) = arg1;
    *(void**)(lbl_80320C20 + 0xA010) = arg2;
    *(void**)(lbl_80320C20 + 0xA014) = arg3;
    CreateProcChild(lbl_8028E420, arg4);
}

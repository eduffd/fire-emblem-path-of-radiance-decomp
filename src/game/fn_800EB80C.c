extern char lbl_80320C20[];
extern int CARDGetResultCode(void* arg0);

void fn_800EB80C(void) {
    *(unsigned int*)(lbl_80320C20 + 0xA004) = CARDGetResultCode(*(void**)(lbl_80320C20 + 0xA000));
    *(unsigned char*)(lbl_80320C20 + 0xA01A) = 0;
}

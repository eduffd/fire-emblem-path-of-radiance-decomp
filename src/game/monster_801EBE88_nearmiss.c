extern void fn_8001594C(void* arg0, int arg1);
extern void fn_800156A0(void* arg0, void* arg1);
extern void fn_80015718(void* arg0, void* arg1);
extern void fn_800F214C(void);
extern void fn_800F20E0(void);

extern char lbl_802CA264[];

void fn_801EBE88(void) {
    int node;
    void** head;
    void* cur;

    head = (void**)(lbl_802CA264 + 0x3c);
    fn_8001594C(&node, 5);
    cur = *head;
    while (cur != 0) {
        if ((*(int*)((char*)cur + 0x1a0) & 0x400000) == 0) {
            fn_800156A0(*(void**)((char*)cur + 0x190), cur);
            fn_80015718(&node, cur);
        }
        cur = *(void**)((char*)cur + 0x184);
    }
    cur = *head;
    while (cur != 0) {
        if ((*(int*)((char*)cur + 0x1a0) & 0x400000) != 0) {
            break;
        }
        fn_800156A0(*(void**)((char*)cur + 0x190), cur);
        fn_80015718(&node, cur);
        cur = *(void**)((char*)cur + 0x184);
    }
    cur = (void*)node;
    while (cur != 0) {
        fn_800156A0(*(void**)((char*)cur + 0x190), cur);
        fn_80015718(head, cur);
        cur = *(void**)((char*)cur + 0x184);
    }
}

void fn_801EBF7C(void) {
    fn_800F214C();
    fn_800F20E0();
}

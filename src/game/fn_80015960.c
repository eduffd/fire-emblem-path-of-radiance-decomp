typedef struct Obj { unsigned char pad[0x28]; } Obj;
extern Obj lbl_80284128;
extern void CreateProcChild(void*, void*);
void fn_80015960(void* arg) {
    CreateProcChild(&lbl_80284128, arg);
}

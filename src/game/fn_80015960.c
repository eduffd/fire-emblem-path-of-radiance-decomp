typedef struct Obj { unsigned char pad[0x28]; } Obj;
extern Obj lbl_80284128;
extern void fn_8000CAA0(void*, void*);
void fn_80015960(void* arg) {
    fn_8000CAA0(&lbl_80284128, arg);
}

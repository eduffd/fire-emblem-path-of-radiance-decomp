extern void* fn_800241C8(void*);
extern void fn_8012C9FC(int, void*);

int fn_80073834(int arg0, void* arg1) {
    fn_8012C9FC(0, *(void**)((char*)fn_800241C8(arg1) + 0x18));
    return 5;
}

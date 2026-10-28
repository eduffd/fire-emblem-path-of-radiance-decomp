extern void fn_800888A4(void*);
extern void fn_80088300(void*, void*);

void fn_80088CC4(void* arg0) {
    switch (*(short*)(*(int*)((char*)arg0 + 0x30) + 4)) {
    case 0:
        fn_800888A4(arg0);
        break;
    case 1:
        fn_80088300(arg0, *(void**)((char*)arg0 + 0x30));
        break;
    }
}

typedef void (*TInitFunc)(void*);

void fn_800591A0(void* arg0) {
    TInitFunc callback;

    callback = *(TInitFunc*)((char*)arg0 + 0x30);
    callback(*(void**)((char*)arg0 + 0x34));
}

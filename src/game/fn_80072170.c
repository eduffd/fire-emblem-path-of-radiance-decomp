extern void* ResolveMessageText(void* arg);

void* fn_80072170(void* p) {
    return ResolveMessageText(*(void**)((char*)p + 4));
}

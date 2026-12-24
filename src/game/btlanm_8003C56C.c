extern void* FindNamedEntry(int);

void fn_8003C56C(void* arg, int id) {
    void* res = FindNamedEntry(id);
    if (res != 0) {
        *(void**)((char*)arg + 0x244) = *(void**)res;
    }
}

void fn_8003C5AC(void* arg, int id) {
    void* res = FindNamedEntry(id);
    if (res != 0) {
        *(void**)((char*)arg + 0x240) = *(void**)res;
    }
}

void fn_8003C5EC(void* arg, int id) {
    void* res = FindNamedEntry(id);
    if (res != 0) {
        *(void**)((char*)arg + 0x23c) = *(void**)((char*)res + 0x14);
        *(unsigned char*)((char*)arg + 0x251) = 0;
    }
}

void fn_8003C634(void* arg, int id) {
    void* res = FindNamedEntry(id);
    if (res != 0) {
        *(void**)((char*)arg + 0x238) = *(void**)((char*)res + 0x14);
        *(unsigned char*)((char*)arg + 0x250) = 0;
    }
}

void fn_8003C67C(void* arg) {
    *(unsigned int*)((char*)arg + 0x238) = 0;
    *(unsigned int*)((char*)arg + 0x23c) = 0;
    *(unsigned int*)((char*)arg + 0x240) = 0;
    *(unsigned int*)((char*)arg + 0x244) = 0;
    *(unsigned char*)((char*)arg + 0x248) = 0;
    *(unsigned int*)((char*)arg + 0x24c) = 0;
    *(unsigned char*)((char*)arg + 0x250) = 0;
    *(unsigned char*)((char*)arg + 0x251) = 0;
    *(unsigned int*)((char*)arg + 0x254) = 0;
    *(unsigned short*)((char*)arg + 0x258) = 0;
    *(unsigned short*)((char*)arg + 0x25a) = 0;
    *(unsigned int*)((char*)arg + 0x25c) = 0;
    *(unsigned char*)((char*)arg + 0x260) = 0x10;
}

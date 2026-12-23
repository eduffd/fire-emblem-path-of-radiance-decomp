extern void DestroyProcInstance(void*);
extern void* lbl_80367488;
extern void* lbl_80312040[8];
extern unsigned char lbl_8026C640[0xB];

int fn_8007C5E4(void) {
    void** entry;
    unsigned char idx;
    if (lbl_80367488 != 0) {
        if (lbl_80367488 != 0) {
            idx = *(unsigned char*)((char*)lbl_80367488 + 0x40);
            entry = &lbl_80312040[idx];
            if (*entry != 0) {
                DestroyProcInstance(*entry);
            }
            *entry = 0;
        }
    }
    return 9;
}

void* fn_8007C64C(void) {
    return &lbl_8026C640[0x144];
}

int fn_8007C65C(void) {
    void* p = *(void**)((char*)lbl_80367488 + 0x54);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x36) = 7;
    }
    return 0;
}

void* fn_8007C67C(void) {
    return &lbl_8026C640[0x14F];
}

int fn_8007C68C(void) {
    void* p = *(void**)((char*)lbl_80367488 + 0x54);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x36) = 6;
    }
    return 0;
}

void* fn_8007C6AC(void) {
    return &lbl_8026C640[0x15A];
}

int fn_8007C6BC(void) {
    void* p = *(void**)((char*)lbl_80367488 + 0x54);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x36) = 3;
    }
    return 0;
}

void* fn_8007C6DC(void) {
    return &lbl_8026C640[0x169];
}

int fn_8007C6EC(void) {
    void* p = *(void**)((char*)lbl_80367488 + 0x54);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x36) = 4;
    }
    return 0;
}

void* fn_8007C70C(void) {
    return &lbl_8026C640[0x17A];
}

int fn_8007C71C(void) {
    void* p = *(void**)((char*)lbl_80367488 + 0x54);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x36) = 5;
    }
    return 0;
}

void* fn_8007C73C(void) {
    return &lbl_8026C640[0x189];
}

int fn_8007C74C(void) {
    void* p = *(void**)((char*)lbl_80367488 + 0x54);
    if (p != 0) {
        *(unsigned short*)((char*)p + 0x36) = 1;
    }
    return 0;
}

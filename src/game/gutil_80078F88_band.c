/* game/gutil_80078F88_band.c: .text 0x8007ACCC-0x8007AE18 (0x14C, 6 fns).
   Lane p band: four field-set/toggle one-liners on a struct with a linked
   partner pointer, plus the lbl_80312040 slot-release pair. The slot
   release spells through a local entry pointer (proven recipe in
   game/8007C5E4_band.c): one load, call, store, no reload after the call. */

extern void DestroyProcInstance(void*);
extern void* lbl_80312040[8];

void fn_8007ACCC(void* arg0) {
    *(unsigned int*)((char*)arg0 + 0x30) = *(unsigned int*)((char*)arg0 + 0x18);
    *(unsigned short*)((char*)arg0 + 0x36) = 1;
    *(unsigned short*)((char*)arg0 + 0x34) = 1;
}

void fn_8007ACE4(void* arg0) {
    void* other = *(void**)((char*)arg0 + 0x50);
    if (other != 0) {
        *(unsigned short*)((char*)arg0 + 0x46) &= ~0xE0;
        *(unsigned short*)((char*)other + 0x36) = 1;
    }
}

void fn_8007AD08(void* arg0, short arg1, short arg2) {
    void* other = *(void**)((char*)arg0 + 0x54);
    if (other != 0) {
        if (arg1 > 0) {
            *(unsigned short*)((char*)other + 0x34) = arg1;
        }
        if (arg2 > 0) {
            *(unsigned short*)((char*)other + 0x36) = arg2;
        }
    }
}

void fn_8007AD30(void* arg0, short arg1) {
    void* other = *(void**)((char*)arg0 + 0x50);
    if (other != 0) {
        *(unsigned short*)((char*)arg0 + 0x46) &= ~0xE0;
        if (*(signed short*)((char*)other + 0x36) != -1) {
            *(unsigned short*)((char*)other + 0x36) = 1;
        }
        *(unsigned short*)((char*)arg0 + 0x46) |= arg1;
    }
}

void fn_8007AD6C(void* arg0) {
    void** entry;
    unsigned char idx;
    if (arg0 != 0) {
        idx = *(unsigned char*)((char*)arg0 + 0x40);
        entry = &lbl_80312040[idx];
        if (*entry != 0) {
            DestroyProcInstance(*entry);
        }
        *entry = 0;
    }
}

void fn_8007ADC8(int arg0) {
    void** entry = &lbl_80312040[arg0];
    if (*entry != 0) {
        DestroyProcInstance(*entry);
    }
    *entry = 0;
}

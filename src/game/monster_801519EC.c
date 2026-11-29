extern void* fn_800536FC(unsigned short id);
extern unsigned char fn_8005F9B8(void* arg0, int arg1);
extern void fn_800E77A0(void* arg0, int arg1, int arg2, float arg3);
extern void fn_800E76E0(void* arg0, float arg1);
extern void* lbl_80368278;

void fn_801519EC(void* arg0) {
    void* mon;
    void* p;
    void* q;
    unsigned char result;

    mon = *(void**)((char*)arg0 + 0x0);
    *(void**)((char*)arg0 + 0xb0) = fn_800536FC(*(unsigned int*)((char*)arg0 + 0xac));
    p = *(void**)((char*)arg0 + 0xb0);
    if (p != 0) {
        q = *(void**)((char*)*(void**)((char*)p + 0x30) + 0x5c);
        if (q != 0) {
            result = fn_8005F9B8(q, 9);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    if (result != 0) {
        fn_800E77A0(mon, 0, 0x3c, *(float*)((char*)lbl_80368278 + 0x98));
    }
    *(void**)((char*)arg0 + 0xb0) = fn_800536FC(*(unsigned int*)((char*)arg0 + 0xac));
    p = *(void**)((char*)arg0 + 0xb0);
    if (p != 0) {
        q = *(void**)((char*)*(void**)((char*)p + 0x30) + 0x5c);
        if (q != 0) {
            result = fn_8005F9B8(q, 0xa);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    if (result != 0) {
        fn_800E77A0(mon, 0, 0x3c, *(float*)((char*)lbl_80368278 + 0x9c));
    }
    *(void**)((char*)arg0 + 0xb0) = fn_800536FC(*(unsigned int*)((char*)arg0 + 0xac));
    p = *(void**)((char*)arg0 + 0xb0);
    if (p != 0) {
        q = *(void**)((char*)*(void**)((char*)p + 0x30) + 0x5c);
        if (q != 0) {
            result = fn_8005F9B8(q, 0xb);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    if (result != 0) {
        fn_800E77A0(mon, 0, 0x3c, *(float*)((char*)lbl_80368278 + 0xa0));
    }
    *(void**)((char*)arg0 + 0xb0) = fn_800536FC(*(unsigned int*)((char*)arg0 + 0xac));
    p = *(void**)((char*)arg0 + 0xb0);
    if (p != 0) {
        q = *(void**)((char*)*(void**)((char*)p + 0x30) + 0x5c);
        if (q != 0) {
            result = fn_8005F9B8(q, 0x1e);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    if (result != 0) {
        fn_800E77A0(mon, 0, -1, *(float*)((char*)lbl_80368278 + 0x98));
    }
    *(void**)((char*)arg0 + 0xb0) = fn_800536FC(*(unsigned int*)((char*)arg0 + 0xac));
    p = *(void**)((char*)arg0 + 0xb0);
    if (p != 0) {
        q = *(void**)((char*)*(void**)((char*)p + 0x30) + 0x5c);
        if (q != 0) {
            result = fn_8005F9B8(q, 0x1f);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    if (result != 0) {
        fn_800E77A0(mon, 0, -1, *(float*)((char*)lbl_80368278 + 0x9c));
    }
    *(void**)((char*)arg0 + 0xb0) = fn_800536FC(*(unsigned int*)((char*)arg0 + 0xac));
    p = *(void**)((char*)arg0 + 0xb0);
    if (p != 0) {
        q = *(void**)((char*)*(void**)((char*)p + 0x30) + 0x5c);
        if (q != 0) {
            result = fn_8005F9B8(q, 0x20);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    if (result != 0) {
        fn_800E77A0(mon, 0, -1, *(float*)((char*)lbl_80368278 + 0xa0));
    }
    *(void**)((char*)arg0 + 0xb0) = fn_800536FC(*(unsigned int*)((char*)arg0 + 0xac));
    p = *(void**)((char*)arg0 + 0xb0);
    if (p != 0) {
        q = *(void**)((char*)*(void**)((char*)p + 0x30) + 0x5c);
        if (q != 0) {
            result = fn_8005F9B8(q, 0x21);
        } else {
            result = 0;
        }
    } else {
        result = 0;
    }
    if (result != 0) {
        fn_800E76E0(mon, *(float*)((char*)lbl_80368278 + 0x98));
    }
    *(int*)((char*)arg0 + 0xc0) += 1;
}

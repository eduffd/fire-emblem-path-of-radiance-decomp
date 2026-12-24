extern void* lbl_8036720C;
extern void* lbl_803671EC;
extern void* lbl_803671E8;
extern void* lbl_803671E4;
extern void* lbl_803671DC;
extern void* lbl_803671D4;
extern int lbl_80367208;
extern void* lbl_80367204;
extern void* FindNamedEntry();
extern void HeapFree(void* arg0);
extern void OperatorDelete(void* arg0);
extern unsigned char lbl_802842B8[0x18];
extern unsigned char lbl_802842A4[0x14];

void* fn_80019DA8(unsigned char id) {
    return (void*)((char*)lbl_8036720C + id * 12);
}

void* fn_80019DBC(unsigned char id) {
    return (void*)((char*)lbl_803671EC + id * 12);
}

void* fn_80019DD0(void* arg0) {
    return FindNamedEntry(arg0);
}

void* fn_80019DF0(unsigned char id) {
    return (void*)((char*)lbl_803671E8 + id * 0x28);
}

void* fn_80019E04(void* arg0) {
    return FindNamedEntry(arg0);
}

void* fn_80019E24(int id) {
    if (id == 0) {
        return 0;
    }
    return (void*)((char*)lbl_803671E4 + (id - 1) * 0x48);
}

void* fn_80019E48(void* arg0) {
    return FindNamedEntry(arg0);
}

void* fn_80019E68(int id) {
    if (id == 0) {
        return 0;
    }
    return (void*)((char*)lbl_803671DC + (id - 1) * 0x64);
}

void* fn_80019E8C(void* arg0) {
    return FindNamedEntry(arg0);
}

void* fn_80019EAC(int id) {
    if (id == 0) {
        return 0;
    }
    return (void*)((char*)lbl_803671D4 + (id - 1) * 0x64);
}

void* fn_80019ED0(int id) {
    if (id < 0) {
        return 0;
    }
    if (id >= *(int*)&lbl_80367208) {
        return 0;
    }
    return (void*)(*(char**)&lbl_80367204 + id * 0x60);
}

void* fn_80019F04(int id) {
    char* p;
    int count;

    count = *(int*)&lbl_80367208;
    p = *(char**)&lbl_80367204;
    while (count > 0) {
        if (*(unsigned char*)(p + 0x3c) == id) {
            return p;
        }
        p += 0x60;
        count--;
    }
    return 0;
}

void* fn_80019F3C(void* arg0, short arg1) {
    void* p = arg0;

    if (p != 0) {
        *(void**)((char*)p + 0x10) = lbl_802842B8;
        if (p != 0) {
            *(void**)((char*)p + 0x10) = lbl_802842A4;
            if (*(unsigned char*)((char*)p + 0xc) != 0) {
                HeapFree(*(void**)p);
                *(void**)p = 0;
                *(unsigned char*)((char*)p + 0xc) = 0;
            }
        }
        if (arg1 > 0) {
            OperatorDelete(p);
        }
    }
    return p;
}

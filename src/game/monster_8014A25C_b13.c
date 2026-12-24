typedef struct Work {
    unsigned char pad[0x52c];
    float f52c;
    float f530;
    unsigned char pad2[0x53c - 0x534];
    float f53c;
} Work;

extern unsigned char lbl_802CA518[];

extern void ResolveMessageText(void*);
extern float fn_80023068(void*);
extern int strcpy(char*, const char*);

void fn_8014CA20(void* base, int idx) {
    ResolveMessageText((char*)base + (idx + 2) * 0xC + 0x20);
}

void* fn_8014CA54(void* base, int idx) {
    return (char*)base + idx * 0xC + 0x20;
}

void fn_8014CA68(void* base, int idx) {
    ResolveMessageText((char*)base + idx * 0xC + 0x20);
}

void fn_8014CA98(void* base, int idx, char* src) {
    if (src != 0) {
        strcpy((char*)base + idx * 0xC + 0x20, src);
    }
}

void fn_8014CAD4(Work* obj, float a, float b) {
    obj->f52c = a;
    obj->f530 = b;
    obj->f53c = fn_80023068(&lbl_802CA518);
}

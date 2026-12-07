typedef struct List {
    unsigned char pad[0x184];
    struct List* field184;
} List;

typedef struct Ent {
    List* field00;
} Ent;

extern void* memset(void* dst, int value, unsigned int size);
extern void OSYieldThread(void);
extern int OSSuspendThread(void* thread);
extern int OSResumeThread(void* thread);
extern void VIWaitForRetrace(void);

extern void* fn_8000D354(char* str);
extern char* fn_8000E0E4(char* str);
extern void fn_80146F0C(void);
extern void fn_80146D44(void);
extern unsigned char fn_8014D8BC(void* arg);
extern unsigned char fn_8017A9DC(void* stream);
extern void fn_8017A5EC(void* stream, unsigned char value);

extern void* lbl_803671B4;
extern unsigned char lbl_803671B8;
extern void* lbl_80367210;
extern char lbl_80268018[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_80330708[0x578];

void fn_80014E78(void) {
    while (lbl_803671B8 == 0) {
        OSYieldThread();
    }
}

void fn_80014EA8(void) {
    fn_80146F0C();
    lbl_803671B8 = 1;
    for (;;) {
        OSSuspendThread(lbl_803671B4);
        fn_80146D44();
        OSResumeThread(lbl_803671B4);
        VIWaitForRetrace();
    }
}

void* fn_80014EDC(int arg) {
    Ent* table;
    List* node;

    table = (Ent*)lbl_80367210;
    node = table[(arg & 0xFF) + 1].field00;
    if (fn_8000D354((char*)node) != 0) {
        node = (List*)fn_8000E0E4((char*)node);
    }
    return node;
}

void fn_80014F30(unsigned char* out, void* stream) {
    out[0] = fn_8017A9DC(stream);
    out[1] = fn_8017A9DC(stream);
    out[2] = fn_8017A9DC(stream);
    out[3] = fn_8017A9DC(stream);
}

void fn_80014F94(unsigned char* in, void* stream) {
    fn_8017A5EC(stream, in[0]);
    fn_8017A5EC(stream, in[1]);
    fn_8017A5EC(stream, in[2]);
    fn_8017A5EC(stream, in[3]);
}

char* fn_80014FF8(unsigned char* arg) {
    unsigned char sel;

    switch (arg[1]) {
    case 0:
        sel = 1;
        break;
    case 3:
        sel = 0;
        break;
    default:
        return lbl_80268018 + 0x1d;
    }

    switch (arg[0]) {
    case 0:
        return fn_8000E0E4(sel != 0 ? lbl_80268018 + 0x1d : lbl_80268018 + 0x22);
    case 1:
        return fn_8000E0E4(sel != 0 ? lbl_80268018 + 0x28 : lbl_80268018 + 0x2e);
    case 2:
        return fn_8000E0E4(sel != 0 ? lbl_80268018 + 0x34 : lbl_80268018 + 0x3a);
    case 3:
        return fn_8000E0E4(sel != 0 ? lbl_80268018 + 0x40 : lbl_80268018 + 0x46);
    case 4:
        return fn_8000E0E4(sel != 0 ? lbl_80268018 + 0x4c : lbl_80268018 + 0x52);
    default:
        return lbl_80268018 + 0x1d;
    }
}

unsigned char fn_8001512C(unsigned char* arg) {
    List* node;
    int count;

    if (fn_8014D8BC(lbl_80330708) == 0) {
        return 0;
    }
    switch (arg[1]) {
    case 0:
        node = *(List**)(lbl_802CA264 + arg[1] * 0xC);
        count = 0;
        while (node != 0) {
            node = node->field184;
            count++;
        }
        return count > 1;
    case 3:
        node = *(List**)(lbl_802CA264 + arg[1] * 0xC);
        count = 0;
        while (node != 0) {
            node = node->field184;
            count++;
        }
        return count > 0;
    default:
        return 0;
    }
}

void fn_8001520C(char* p, unsigned char value) {
    p[1] = value;
    p[0] = (unsigned char)(value == 3);
    p[2] = 0xFF;
    p[3] = 0xFF;
}

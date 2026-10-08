typedef struct TwoPtr {
    void* field00;
    void* field04;
} TwoPtr;

extern unsigned char lbl_802845E8[0x80];
extern unsigned char lbl_80286590[0x80];
extern unsigned char lbl_80286664[0x80];
extern unsigned char lbl_80286F40[0x18];
extern unsigned char lbl_80286F58[0x18];
extern unsigned char lbl_80286F70[0x54];
extern unsigned char lbl_80286FC4[0x54];
extern unsigned char lbl_80287018[0x54];
extern unsigned char lbl_8028706C[0x54];
extern unsigned char lbl_802870C0[0x54];
extern unsigned char lbl_80287114[0x54];
extern unsigned char lbl_80287168[0x54];
extern unsigned char lbl_802871BC[0x54];
extern TwoPtr lbl_8036737C;
extern TwoPtr lbl_80367388;
extern TwoPtr lbl_80367390;
extern void* lbl_80367360;
extern void* lbl_80367364;
extern void* lbl_80367368;
extern void* lbl_8036736C;
extern void* lbl_80367370;
extern void* lbl_80367374;
extern void* lbl_80367378;
extern void* lbl_80367384;
extern TwoPtr lbl_80366DF0;

void InitBMapHandlerTables(void) {
    lbl_8036737C.field04 = lbl_802845E8;
    lbl_80367388.field04 = lbl_802845E8;
    lbl_80367390.field04 = lbl_802845E8;
    lbl_80367360 = lbl_802871BC;
    lbl_80367364 = lbl_80287168;
    lbl_80367368 = lbl_80287114;
    lbl_8036736C = lbl_802870C0;
    lbl_80367370 = lbl_8028706C;
    lbl_80367374 = lbl_80287018;
    lbl_80367378 = lbl_80286FC4;
    lbl_8036737C.field00 = lbl_80286F40;
    lbl_8036737C.field04 = lbl_80286664;
    lbl_80367388.field04 = lbl_80286664;
    lbl_8036737C.field04 = lbl_80286590;
    lbl_80367384 = lbl_80286F70;
    lbl_80367388.field00 = &lbl_80366DF0;
    lbl_80367388.field04 = lbl_80286590;
    lbl_80367390.field00 = lbl_80286F58;
    lbl_80367390.field04 = lbl_80286664;
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_800732BC = InitBMapHandlerTables;

typedef struct S3C {
    /* 0x00 */ char pad00[0x3c];
    /* 0x3C */ int unk3c;
} S3C;

extern char* ResolveMessageText(char*);
extern void ProcClearCallback(void);

extern char lbl_8027F26C[];

void fn_801F109C(S3C* arg) {
    arg->unk3c = arg->unk3c - 1;
    if (arg->unk3c < 0) {
        ProcClearCallback();
    }
}

char* fn_801F10D4(void) {
    return ResolveMessageText(&lbl_8027F26C[0x422]);
}

int fn_801F1100(void) {
    return 0;
}

int fn_801F1108(void) {
    return 0;
}

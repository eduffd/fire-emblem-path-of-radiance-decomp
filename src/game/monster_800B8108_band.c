/* Nine-function band of game/monster_800B7A80.s: .text 0x800B8108-0x800B82D8. */

extern unsigned char lbl_8028D218[];
extern unsigned char lbl_80320060[];
extern unsigned char lbl_8026ECB8[];
extern unsigned char lbl_8032BB58[];

extern void fn_8016B5E8(void);
extern void fn_8016B68C(void);
extern void fn_8016B60C(void);
extern void fn_8016B64C(void);
extern void* GetEventProcInstance(void);
extern void fn_8016B6D4(void);
extern void fn_8016B700(void);
extern void CreateProcChild(void*, void*);
extern void fn_80013864(void);
extern void fn_80013874(void*);
extern unsigned int FindProcInstanceByName(char*);
extern void ProcClearCallback(void*);
extern void fn_8010FD70(void*, signed char, signed char, unsigned char, int);
extern void fn_8010FEEC(void*, signed char, signed char, int, int);

int fn_800B8108(void) {
    fn_8016B5E8();
    return 1;
}

int fn_800B812C(void) {
    fn_8016B68C();
    return 1;
}

int fn_800B8150(void) {
    fn_8016B60C();
    return 1;
}

int fn_800B8174(void) {
    fn_8016B64C();
    return 1;
}

int fn_800B8198(void) {
    GetEventProcInstance();
    fn_8016B6D4();
    return 1;
}

int fn_800B81C0(void) {
    fn_8016B700();
    CreateProcChild(lbl_8028D218, GetEventProcInstance());
    fn_80013864();
    fn_80013874(lbl_80320060);
    return 1;
}

int fn_800B8208(void* arg0) {
    if (FindProcInstanceByName((char*)((int)lbl_8026ECB8 + 0xa29)) == 0) {
        ProcClearCallback(arg0);
    }
}

int fn_800B8250(int arg0, int arg1, int arg2, int arg3) {
    fn_8010FD70(lbl_8032BB58, (signed char)arg0, (signed char)arg1,
                (unsigned char)arg2, arg3);
    return 1;
}

int fn_800B8298(int arg0, int arg1) {
    fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 9, 0);
    return 1;
}

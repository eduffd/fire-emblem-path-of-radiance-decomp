extern int fn_80018AAC(void);
extern void fn_80018E0C(void);
extern void FindProcInstanceByName(void*);
extern void fn_8018DCC0(void);
extern void fn_8018DC98(void);

extern unsigned char lbl_80366E24;
extern unsigned char lbl_80366E25;
extern unsigned char lbl_80367700;
extern unsigned char lbl_80367701;
extern unsigned char lbl_80367702;
extern unsigned char lbl_80367703;
extern unsigned char lbl_80367704;
extern unsigned char lbl_80367705;
extern unsigned char lbl_80367706;
extern unsigned char lbl_80367707;
extern unsigned char lbl_80367708;
extern char lbl_8026D8D8[0x500];



unsigned char fn_800A0370(void) {
    int v;
    v = 2;
    if (lbl_80367705 != 0) {
        v = 0;
    }
    return v;
}

char* fn_800A038C(void) {
    return &lbl_8026D8D8[0x3f6];
}

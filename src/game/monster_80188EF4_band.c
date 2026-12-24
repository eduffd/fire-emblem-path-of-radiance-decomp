/* fn_80188EF4 (184B, .text 0x80188EF4-0x80188FAC) from game/monster_80188EF4.s.
   Unsigned-int dance band for lane X re-home step 3: the two (float)u8 casts lower to the
   0x4330-pack dance against the TU-private 4330000000000000 pool granted .sdata2
   0x8036AD10-0x8036AD18. Orders consistently with monster_80188DBC_band (text 88DBC < 88EF4,
   sdata2 ACE0 < AD10), closing the row-1674 wall. */

extern void ProcClearCallback(void*);
extern float LinearInterpolate(float, float, float, float);
extern void fn_8005F7B0(void*, int);

extern const float lbl_8036ACF8; /* 1.0f */

struct e8 {
    char pad0[0x30];
    void* f30;
    char pad34[4];
    float f38;
    float f3c;
    char pad40[0x10];
    unsigned char f50;
    unsigned char f51;
};

void fn_80188EF4(struct e8* arg0) {
    void* dest;

    arg0->f3c = arg0->f3c + lbl_8036ACF8;
    if (arg0->f3c >= arg0->f38) {
        arg0->f3c = arg0->f38;
        ProcClearCallback(arg0);
    }
    dest = (char*)arg0->f30 + 0x1c;
    fn_8005F7B0(dest,
                (unsigned char)LinearInterpolate((float)arg0->f50, (float)arg0->f51,
                                           arg0->f38, arg0->f3c));
}

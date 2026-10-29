/* fn_8019CED0 near-miss C, preserved unregistered (wave-12 lane w12-m80199318).
   Decode is complete and the body matches through the fn_8017E0C0/fn_8017F040 run;
   what resists is register coloring: the DOL homes are q->r31, saved param arg0->r30,
   v->r29, n->r28, while every tried spelling (plain locals, register-qualified q only,
   register-qualified q/a/v/n, plain a=arg0 copy) gives param arg0->r31 and q->r30, and
   the arg0-copy forms additionally push the m temp to r4. The fctiwz conversion also
   comes out f1 where the DOL uses f0. See DECISIONS row for the variant list. */

int fn_8019CED0(void* arg0) {
    void* a = arg0;
    void* m = *(void**)((char*)arg0 + 0x30);
    register void* q = *(void**)((char*)m + 0x4c);
    void* v = *(void**)((char*)m + 0x5c);
    int n;

    if ((*(unsigned char*)((char*)q + 0x40) & 1) == 0) {
        if (fn_8005F894(v, 0x12) < 0) {
            asm {
                bl fn_80018ADC
                lfs f0, lbl_8036AF40(r0)
                stfs f0, 0x70(r3)
            }
            fn_80098524(*(void**)((char*)q + 0x34));
        }
        *(unsigned char*)((char*)q + 0x40) |= 1;
    }
    if (fn_8005F9B8(v, 0) != 0) {
        n = (int)*(float*)((char*)*(void**)((char*)q + 0x34) + 0xc);

        fn_8017E0C0(*(void**)((char*)q + 0x34), n);
        fn_8017F040(*(void**)((char*)q + 0x34), n, q);
        {
            int w;

            if (*(void**)*(void**)((char*)q + 0x34) != 0) {
                w = *(int*)((char*)*(void**)*(void**)((char*)q + 0x34) + 0x280);
            } else {
                w = 0;
            }
            fn_80184688(w, 1, 0x20, q);
        }
        if (*(void**)((char*)q + 0x58) != 0) {
            unsigned char flags = *(unsigned char*)((char*)q + 0x40);

            if ((flags & 4) == 0) {
                *(unsigned char*)((char*)q + 0x40) = flags | 4;
                (*(void (**)(void*))((char*)q + 0x58))(q);
            }
        }
    }
    if (fn_8005F9B8(v, 0x12) != 0) {
        fn_80052CA8(a);
        asm {
            bl fn_80018ADC
            lfs f0, lbl_8036AF40(r0)
            stfs f0, 0x70(r3)
        }
        fn_80098524(*(void**)((char*)q + 0x34));
    }
    fn_80054C14(a);
    return 0;
}

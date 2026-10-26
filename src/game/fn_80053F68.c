/* fn_80053F68.c - fn_80053F68 (.text 0x80053F68-0x80054314, 940B) carved from
   game/btlanm_80053F68.s by the wave-36 conversion lane 9090, claiming the 8B
   lbl_80369090 dance-magic home .sdata2 0x80369090-0x80369098: the two
   (float)int cast dances' compiler-emitted 4330000080000000 pool literal IS
   the pool home (row-599 TU-local law), so the carve TU owns it and the
   trimmed game/data_80368F00.c ends at 0x80369090 while the tail band moves
   to game/data_80369098.c. The 12 external lbl_80369090 readers (row-731
   census: zero dual-home fns on the chain) repoint to lbl_80369088@sda21+8.
   Spelling notes from the /tmp/9090lane bank (v66, zero real diffs): the
   second block re-uses the chain's f8 local for the EXTRACTED bit
   (f8 = (x->x8 >> 28) & 1) so the field load stays a temp (r0, cond's freed
   slot) while the extract lands in f8's existing home r4 - a dedicated f8b
   variable or an inline test sinks node to a temp and shifts the pair
   (row-733 wall map, cracked); the cond chain is the row-731 && form; the
   float-trio stack bounce is the pun-free u=t copy; the tail node2 local is
   declared first. */

struct vec3 { float x, y, z; };

extern const float lbl_80369084;
extern const float lbl_8036908C;
extern const float lbl_803690C4;
extern const float lbl_803690C8;

extern float fn_80059F64(float, float, float, float);
extern void fn_80009D74(float, float, float, float);
extern void fn_8005F7B0(void*, unsigned char);
extern void fn_8005F7E0(void*, unsigned char, unsigned char, unsigned char);
extern void fn_80060060(void*);
extern void fn_8000C188(void*);
extern unsigned char fn_800AA188(void*);
extern void fn_8005E644(void*);
extern void fn_800609DC(void*);
extern void fn_8006CAD4(void*);
extern void fn_80053260(void*);
extern void fn_8000A258(void);
extern void fn_8000A174(int, int);
extern void fn_80009B8C(unsigned char);
extern void fn_8000A248(void);
extern void fn_80007898(int);
extern void fn_80007340(void (*)(void*), void*);
extern void fn_80007884(void);
extern void fn_800548E8(void*);
extern void fn_80054314(void*);

void fn_80053F68(void* arg) {
    void* node2;
    void (*fp)(void*);
    int (*fpv)(void*);
    union {
        unsigned int u;
        unsigned char b[4];
    } v38;
    void* sub;
    void* node;
    int n;
    void* p;
    unsigned int f8;
    unsigned char cond;
    int b;

    sub = *(void**)((char*)*(void**)((char*)arg + 0x30) + 0x5c);
    f8 = *(unsigned int*)((char*)*(void**)((char*)arg + 0x30) + 0x8);

    if ((f8 & 0x30) == 0) {
        cond = 1;
    } else if ((f8 & 0x10) != 0) {
        cond = 0;
    } else if ((f8 & 0x20) != 0 && fn_800AA188(*(void**)((char*)arg + 0x30)) == 0) {
        cond = 0;
    } else {
        cond = 1;
    }
    if (cond == 0) {
        return;
    }

    node = *(void**)((char*)arg + 0x30);
    f8 = (*(unsigned int*)((char*)node + 8) >> 28) & 1;
    if (f8 != 0) {
        struct vec3 u;
        struct vec3 t;
        p = *(void**)((char*)arg + 0x18);
        if (p != 0) {
            *(unsigned int*)((char*)node + 8) |= 0x10000000;
            *(void**)((char*)*(void**)((char*)arg + 0x30) + 0x30) = *(void**)((char*)*(void**)((char*)p + 0x30) + 0x30);
            *(void**)((char*)*(void**)((char*)arg + 0x30) + 0x34) = *(void**)((char*)*(void**)((char*)p + 0x30) + 0x34);
            t.x = *(float*)((char*)*(void**)((char*)p + 0x30) + 0xc);
            t.y = *(float*)((char*)*(void**)((char*)p + 0x30) + 0x10);
            t.z = *(float*)((char*)*(void**)((char*)p + 0x30) + 0x14);
            u = t;
            *(float*)((char*)*(void**)((char*)arg + 0x30) + 0xc) = u.x;
            *(float*)((char*)*(void**)((char*)arg + 0x30) + 0x10) = u.y;
            *(float*)((char*)*(void**)((char*)arg + 0x30) + 0x14) = u.z;
            *(float*)((char*)*(void**)((char*)arg + 0x30) + 0x18) = *(float*)((char*)*(void**)((char*)p + 0x30) + 0x18);
            *(float*)((char*)*(void**)((char*)arg + 0x30) + 0x20) = *(float*)((char*)*(void**)((char*)p + 0x30) + 0x20);
            *(float*)((char*)*(void**)((char*)arg + 0x30) + 0x24) = *(float*)((char*)*(void**)((char*)p + 0x30) + 0x24);
            *(float*)((char*)*(void**)((char*)arg + 0x30) + 0x28) = *(float*)((char*)*(void**)((char*)p + 0x30) + 0x28);
            *(unsigned char*)((char*)*(void**)((char*)arg + 0x30) + 3) = *(unsigned char*)((char*)*(void**)((char*)p + 0x30) + 3);
        }
    }

    n = 0xFF;
    b = *(signed char*)((char*)*(void**)((char*)arg + 0x30) + 3);
    if (b > 0) {
        b = b - 1;
        *(signed char*)((char*)*(void**)((char*)arg + 0x30) + 3) = b;
        n = (int)fn_80059F64(lbl_80369084, lbl_803690C4, lbl_803690C8, (float)*(signed char*)((char*)*(void**)((char*)arg + 0x30) + 3));
        if (n == 0) {
            fn_8000C188(arg);
        }
    }

    v38.u = *(unsigned int*)((char*)*(void**)((char*)arg + 0x30) + 0x38);
    fn_8005F7E0(sub, v38.b[0], v38.b[1], v38.b[2]);
    fn_8005F7B0(sub, (unsigned char)(v38.b[3] * n / 255));
    fn_8005E644(sub);

    f8 = *(unsigned int*)((char*)*(void**)((char*)arg + 0x30) + 0x8);
    if ((f8 & 0x08000000) != 0) {
        fp = *(void (**)(void*))((char*)*(void**)((char*)arg + 0x30) + 0x3c);
        if (fp != 0) {
            fp(arg);
        }
        *(unsigned int*)((char*)*(void**)((char*)arg + 0x30) + 0x8) &= ~0x08000000;
    } else if ((f8 & 0x800) == 0) {
        fn_80060060(sub);
    }

    fpv = *(int (**)(void*))((char*)*(void**)((char*)arg + 0x30) + 0x40);
    if (fpv == 0 || (unsigned char)fpv(arg) != 1) {
        fn_80053260(arg);
    }
    fn_800609DC(sub);

    if ((*(unsigned int*)((char*)*(void**)((char*)arg + 0x30) + 0x8) & 8) == 0
        && (*(unsigned char*)((char*)*(void**)((char*)*(void**)((char*)arg + 0x30) + 0x2c) + 4) & 3) == 0) {
        fn_8006CAD4(sub);
    } else {
        fn_8000A258();
        fn_80009D74(lbl_80369084, lbl_80369084, (float)(int)*(float*)((char*)*(void**)((char*)arg + 0x30) + 0x1c), lbl_8036908C);
        fn_8000A174(0, 0x410);
        fn_80009B8C(0xFF);
        fn_8000A248();
        fn_80007898(0xB);
        fn_80007340(fn_80054314, sub);
        fn_80007884();
    }

    fn_800548E8(arg);
    node2 = *(void**)((char*)arg + 0x30);
    if ((*(unsigned int*)((char*)node2 + 8) & 4) != 0) {
        return;
    }
    if ((*(unsigned int*)sub & 0x10) == 0) {
        return;
    }
    if ((signed char)*(unsigned char*)((char*)node2 + 4) >= 0) {
        *(unsigned char*)((char*)node2 + 4) = *(unsigned char*)((char*)node2 + 4) - 1;
    } else {
        fn_8000C188(arg);
    }
}

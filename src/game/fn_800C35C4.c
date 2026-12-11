/* fn_800C35C4 (672B, .text 0x800C35C4-0x800C3864) from game/monster_800C30DC_a1.s.
   Carved FIED-13-D7 (glm-g). The row-2054 two-call coalescing wall (phase-1 walk
   materialized fresh from the saved arg0) cracks with three levers stacked:
   - int-cast GVN-break (row-2050 mechanism): base = (unsigned int*)(unsigned int)arg0
     is SSA-distinct from arg0, so the phase-1 inline formal binds arg0's entry VR r3
     directly (the DOL's zero-copy walk) while base carries the r30 home for every
     later use; arg0 has no direct uses after the cast.
   - f2 = (F5*)(unsigned int)arg2 declared before base: explicit-home coloring
     follows declaration order (f2 r31, base r30 - the DOL pairing); implicit param
     homes ignore declaration order (v18 measured inert).
   - flag store spelled as the constant f->flag = 0 with cnt = 0 separate: the
     GVN-merged zero-def li schedules before the flag lbz in the phase-3 expansion
     (the named cnt-init-position probeH delta); phase-1 hoists either way.
   The (unsigned char)ok == 0 test is the row-1913 int-flag law. */

typedef struct F5 {
    unsigned char pad[5];
    unsigned char flag: 1;
    unsigned char rest: 7;
} F5;

extern void fn_8001C4FC(void* arg0, void* arg1);
extern int fn_8001CA2C(void* arg0);
extern void fn_8001D580(void* arg0);

static inline int find_slot(F5* f, unsigned int* p) {
    int cnt;
    int g;
    int j;
    f->flag = 0;
    cnt = 0;
    for (g = 0; g < 20; g++) {
        for (j = 0; j < 10; j++) {
            if (p[0] == 0) {
                return cnt;
            }
            p += 2;
            cnt++;
        }
    }
    return -1;
}

void fn_800C35C4(unsigned int* arg0, F5* arg2) {
    int cnt;
    int ok;
    int i;
    int best;
    int min;
    unsigned int* q;
    int v;
    F5* f2;
    unsigned int* base;

    f2 = (F5*)(unsigned int)arg2;
    base = (unsigned int*)(unsigned int)arg0;
    cnt = find_slot(arg2, base);
    if (cnt < 0) {
        ok = 0;
    } else {
        fn_8001C4FC((char*)base + cnt * 8, f2);
        ok = 1;
    }
    if ((unsigned char)ok == 0) {
        min = 999999;
        best = -1;
        q = base;
        for (i = 0; i < 200; i++) {
            if (*q != 0) {
                v = fn_8001CA2C(q);
                if (min > v) {
                    min = v;
                    best = i;
                }
            }
            q += 2;
        }
        fn_8001D580((char*)base + best * 8);
        cnt = find_slot(arg2, base);
        if (cnt >= 0) {
            fn_8001C4FC((char*)base + cnt * 8, f2);
        }
    }
}

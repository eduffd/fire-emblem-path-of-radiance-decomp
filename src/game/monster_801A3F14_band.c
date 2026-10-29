/* Band of game/monster_801A30C0.s: .text 0x801A3F14-0x801A442C.
 * PRESERVED NEAR-MISS, UNREGISTERED (wave-13 lane w13-m801a30c0 park).
 * Compiles size-exact 1304B vs DOL fn_801A3F14 (1304B) with 121 word diffs,
 * all one register-coloring permutation driven by the saved param home.
 * DOL homes: p r31, &arr r24, offset r25, next r26, count r27, cur r28,
 *   walk r28, mask r25, i r26, mgr r24, objcopy r30, d r24, nodetemp r4.
 * Obj homes: p r25, &arr r24, offset r26, next r28, count r29, cur r27,
 *   walk r29, mask r27, i r26, mgr r24, objcopy r31, d r24, nodetemp r5.
 * First diff +0x10: mr r25,r3 vs DOL mr r31,r3. Recompile with the band
 * flags to regenerate the o2dol listing byte-for-byte.
 */

extern char lbl_802CA264[];
extern char lbl_802CA518[];

extern unsigned char fn_80105BC0(void*, int);
extern unsigned char fn_80038128(char*, char*);
extern unsigned char fn_8001F85C(char*, unsigned char, unsigned char, unsigned char, unsigned char);
extern void* fn_80037D54(char*);
extern void fn_80022FD8(char*, int);
extern void fn_80022DAC(char*, int, int);
extern unsigned char fn_8001DD54(char*, char*);
extern void fn_8002011C(char*, unsigned char, unsigned char, unsigned char, unsigned char);

int fn_801A3F14(void* arg0) {
    register char* p = arg0;
    char* arr[3];
    int cross[3];
    char* cur;
    char* next;
    char* d;
    int count;
    int i;
    int n;
    unsigned char b;
    unsigned char t;
    unsigned char b1;
    unsigned char ok;

    if (*(unsigned char*)(*(char**)(p + 0x190) + 8) != 0) {
        return 0;
    }
    if (fn_80105BC0(p + 0x1bc, 0x54) != 0) {
        count = 0;
        cur = *(char**)lbl_802CA264;
        while (cur != 0) {
            next = *(char**)(cur + 0x184);
            if (fn_80105BC0(cur + 0x1bc, 0x54) != 0 && count < 3) {
                arr[count++] = cur;
            }
            cur = next;
        }
        if (count < 3) {
            return 0;
        }
        for (i = 0; i < 3; i++) {
            if (*(unsigned int*)(arr[i] + 0x1a0) & 0x100DC) {
                return 0;
            }
            if ((*(unsigned short*)(arr[i] + 0x1a4) >> 7) & 7) {
                return 0;
            }
            if (*(unsigned char*)(arr[i] + 0x1a5) & 7) {
                return 0;
            }
            if (fn_80105BC0(arr[i] + 0x1bc, 2) == 0) {
                return 0;
            }
            if (fn_80038128(arr[i], p + 0x2e0) != 1) {
                return 0;
            }
            if (fn_8001F85C(lbl_802CA518,
                    *(unsigned char*)(arr[i] + 0x19e),
                    *(unsigned char*)(arr[i] + 0x19f),
                    *(unsigned char*)(p + 0x47e),
                    *(unsigned char*)(p + 0x47f)) == 0) {
                return 0;
            }
            d = fn_80037D54(arr[i]);
            if (d == 0 || *(char**)d == 0) {
                return 0;
            }
            b = (*(char**)d != 0) ? *(unsigned char*)(*(char**)d + 0x1d) : 0;
            if (b > 1) {
                return 0;
            }
        }
    } else if (fn_80105BC0(p + 0x1bc, 0x55) != 0) {
        count = 0;
        cur = *(char**)lbl_802CA264;
        while (cur != 0) {
            next = *(char**)(cur + 0x184);
            if (fn_80105BC0(cur + 0x1bc, 0x55) != 0 && count < 3) {
                arr[count++] = cur;
            }
            cur = next;
        }
        if (count < 3) {
            return 0;
        }
        for (i = 0; i < 3; i++) {
            if (*(unsigned int*)(arr[i] + 0x1a0) & 0x100DC) {
                return 0;
            }
            if ((*(unsigned short*)(arr[i] + 0x1a4) >> 7) & 7) {
                return 0;
            }
            if (*(unsigned char*)(arr[i] + 0x1a5) & 7) {
                return 0;
            }
            d = fn_80037D54(arr[i]);
            if (d == 0 || *(char**)d == 0) {
                return 0;
            }
            b = (*(char**)d != 0) ? *(unsigned char*)(*(char**)d + 0x12) : 0xC;
            if (b != 3) {
                return 0;
            }
            fn_80022FD8(lbl_802CA518, 6);
            fn_80022DAC(lbl_802CA518, 8, 0);
            t = (*(char**)d != 0) ? fn_8001DD54(*(char**)d, arr[i]) : 0;
            b1 = (*(char**)d != 0) ? *(unsigned char*)(*(char**)d + 0x1d) : 0;
            fn_8002011C(lbl_802CA518,
                    *(unsigned char*)(arr[i] + 0x19e),
                    *(unsigned char*)(arr[i] + 0x19f), b1, t);
            if (*(unsigned short*)(lbl_802CA518 + (((signed char)*(unsigned char*)(p + 0x47f) << 6)
                    + (signed char)*(unsigned char*)(p + 0x47e)) * 2 + 0xC18E) == 0) {
                return 0;
            }
        }
        for (i = 0; i < 3; i++) {
            cross[i] = (signed char)(*(unsigned char*)(p + 0x47f) - *(unsigned char*)(arr[i] + 0x19f))
                    * (signed char)(*(unsigned char*)(arr[(i + 1) % 3] + 0x19e) - *(unsigned char*)(arr[i] + 0x19e))
                    - (signed char)(*(unsigned char*)(p + 0x47e) - *(unsigned char*)(arr[i] + 0x19e))
                    * (signed char)(*(unsigned char*)(arr[(i + 1) % 3] + 0x19f) - *(unsigned char*)(arr[i] + 0x19f));
        }
        if (cross[0] == 0 && cross[1] == 0) {
            ok = 0;
        } else if (cross[0] > 0 || cross[1] > 0 || cross[2] > 0) {
            ok = (cross[0] >= 0 && cross[1] >= 0 && cross[2] >= 0);
        } else {
            ok = 1;
        }
        if (ok == 0) {
            return 0;
        }
    } else {
        return 0;
    }
    n = 0;
    if (arr[0] != *(void**)(p + 0x280)) {
        *(void**)(p + 0xCBC + n) = arr[0];
        n += 4;
    }
    if (arr[1] != *(void**)(p + 0x280)) {
        *(void**)(p + 0xCBC + n) = arr[1];
        n += 4;
    }
    if (arr[2] != *(void**)(p + 0x280)) {
        *(void**)(p + 0xCBC + n) = arr[2];
    }
    return 1;
}

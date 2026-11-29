/* NEAR-MISS KIT, unregistered (w44a lane). Do NOT add to configure.py.
 * Target: fn_8017F9D4 (.text 0x8017F9D4-0x8017FB7C, 428B) of game/monster_8017F9D4.s.
 * Best shape: 368B vs DOL 428B, all per-scan instruction forms present but the
 * two inlined scans do not reproduce the DOL's register split (scan1: node=r31
 * next=r28 count=r29 i=r30; scan2: node=r31 next=r28 count=r30 i=r29) and the
 * inner-loop/ok handling merges exits the DOL keeps separate.
 * DOL decode facts banked:
 * - two identical scans, heads lbl_802CA264[0] and lbl_802CA264[0xf] (0x3c/4);
 *   each: node->f184 = next; count = (u8)fn_8003701C(node); inner loop
 *   fn_80036FD0(node,i) -> e; t = *(u8*)(*(u32*)(e+0x190)+8);
 *   t==5||t==0 (cmpwi 5/beq, bge skip, cmpwi 0/beq) ->
 *   (ok = (u8)fn_80036B20(node,i)) != 0 assignment-in-condition break;
 *   outer: if (ok != 0) { x = 1; goto done; } ... x = 0; done: return x != 0
 *   (clrlwi+neg/or/srwi normalization; scan1 tail has the record form srwi.
 *   feeding the caller's return-1, scan2 tail plain srwi).
 * - the helper must be FORCE-inlined: plain static emits a standalone
 *   find_match__FUi copy; static inline inlines but the shape above still
 *   misses. NOTE: fn_8017F9D4 needs extern "C" in any .cpp retry (mangled
 *   fn_8017F9D4__Fv is not in symbols.txt).
 */
/* Flip of game/monster_8017F9D4.s: .text 0x8017F9D4-0x8017FB7C (fn_8017F9D4, 428B).
   Two scans over the lbl_802CA264 lists, written as one static helper mwcc
   inlines at both call sites (row-1321 family shape). */

extern unsigned int lbl_802CA264[0x19];
extern void* fn_8003701C(void*);
extern void* fn_80036FD0(void*, int);
extern unsigned char fn_80036B20(void*, int);

static inline int find_match(unsigned int head)
{
    unsigned int node;
    unsigned int next;
    int i;
    int ok;
    unsigned char x;

    for (node = head; node != 0; node = next) {
        next = *(unsigned int*)((char*)node + 0x184);
        int count = (unsigned char)fn_8003701C((void*)node);
        ok = 0;
        for (i = 0; i < count; i++) {
            void* e = fn_80036FD0((void*)node, i);
            if (e != 0) {
                unsigned char t = *(unsigned char*)(*(unsigned int*)((char*)e + 0x190) + 8);
                if (t == 5 || t == 0) {
                    if ((ok = (unsigned char)fn_80036B20((void*)node, i)) != 0) {
                        break;
                    }
                }
            }
        }
        if (ok != 0) {
            x = 1;
            goto done;
        }
    }
    x = 0;
done:
    return x != 0;
}

int fn_8017F9D4(void)
{
    if (find_match(lbl_802CA264[0]) != 0) {
        return 1;
    }
    return find_match(lbl_802CA264[0xf]);
}

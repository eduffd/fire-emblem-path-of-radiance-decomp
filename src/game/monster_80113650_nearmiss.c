/* Near-miss kit: game/monster_80113650.s / fn_80113658 (148B, the
 * double-vtable-thunk shape: two method loads (lwz r12,0x40(obj) then
 * lwz r12,0x3c(r12)), two TVec3 bounce copies, tail fn_802032CC).
 *
 * FIED-12B lane, 2026-12-07: 22 source spellings measured (probes a-f).
 * Best below (V9): size-exact 148B (0x94); frame, shuffles, and call
 * sequence all match the DOL; the residual is ONE coupled pair of words -
 *   DOL:  mr r31,r4 / mr r4,r3 / addi r3,r1,0x14 / lwz r12,0x40(r4)
 *   V9:   mr r31,r4 / mr r4,r3 / lwz r12,0x40(r3) / addi r3,r1,0x14
 * i.e. the DOL's obj landed on r4 (init move intact) with the buffer
 * addi hoisted above the asm, while mwcc pins obj to r3 (aliasing its
 * init source arg0) and sinks the addi past the first lwz that reads
 * r3 - the two words cannot be separated: with obj on r3 the addi MUST
 * sink (it would clobber obj's base), so the base pin drags the addi.
 *
 * The wall, measured census (probes a-f, 22 shapes):
 * 1. An assigned register variable aliases its init source's register:
 *    obj = arg0 lands r3 with no move, in EVERY spelling - decl-init
 *    (V1/V4/V5), deferred statement (V9), and the row-245 asm-internal
 *    mr obj,r3 (V19-V22: the mr folds away, still r3).
 * 2. Unassigned + call-passed coalesces to r4 (V16) but drops the init
 *    copy - the asm then reads arg1's stale value; 3 shuffle words
 *    missing, object 0x8c vs the DOL's 0x94.
 * 3. Unassigned + asm-only lands r3 (V15/V17/V18); with the calls
 *    passing the params directly the scheduler adds a park dance
 *    (mr r0,r3 / ... / mr r4,r0).
 * 4. Literal-register asm text (lwz r12,0x40(r4)) does not constrain
 *    the allocator: park dance + stale read (V2/V7/V8 - the row-949
 *    poison class).
 * 5. Declaration order, dummy registers, intermediate copies, and
 *    plain-pointer call args are byte-identical (V10-V14, 5-way).
 *
 * The stack layout IS solved: declare o1,o2,t1,t2 (reverse allocation
 * gives t2@0x8, t1@0x14, o2@0x20, o1@0x2C = the DOL's slots); the
 * register declaration order (obj2 before obj) is inert for the base.
 *
 * A retry needs a lever that puts an asm-read register variable on r4
 * with its init move intact - none of the 22 spellings has one.
 */
typedef struct { float x, y, z; } TVec3;
typedef void (*TGet03C)(void *, void *);

extern void fn_802032CC(void *, void *);

void fn_80113658(void *arg0, void *arg1) {
    TVec3 o1, o2, t1, t2;
    register void *obj2 = arg1;
    register void *obj;
    register TGet03C method;

    obj = arg0;
    asm {
        lwz r12, 0x40(obj)
        lwz method, 0x3c(r12)
    }
    method(&t1, obj);
    o1.x = t1.x; o1.y = t1.y; o1.z = t1.z;
    asm {
        lwz r12, 0x40(obj2)
        lwz method, 0x3c(r12)
    }
    method(&t2, obj2);
    o2.x = t2.x; o2.y = t2.y; o2.z = t2.z;
    fn_802032CC(&o1, &o2);
}
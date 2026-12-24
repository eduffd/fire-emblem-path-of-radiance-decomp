/* fn_80193AF0 (112B, .text 0x80193AF0-0x80193B60) carved from
   game/monster_801912C0.s. Same shape as the landed fn_801651E0
   (game/monster_801651D8.c): guard on arg0, first field store, the DOL's
   duplicate arg0 null test (kept by the source, dead in the object),
   second field store + call, then the signed-short arg1 > 0 gate on
   OperatorDelete; returns arg0. */

extern void fn_80165100(void*, int);
extern void OperatorDelete(void*);

extern unsigned char lbl_8029656C[];
extern unsigned char lbl_80293B74[];

typedef struct V {
    void* f0;
} V;

void* fn_80193AF0(V* arg0, short arg1) {
    if (arg0 != 0) {
        arg0->f0 = (void*)&lbl_8029656C;
        if (arg0 != 0) {
            arg0->f0 = (void*)&lbl_80293B74;
            fn_80165100(arg0, 0);
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}
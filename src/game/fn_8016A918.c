/* fn_8016A918 (108B, .text 0x8016A918-0x8016A984) carved from
   game/monster_8016A8C4.s. Nested null-check chain: the outer
   `if (this != 0) { ... } return this;` guard lowers to mr. r31,r3 + beq
   (branch-when-equal-to-return); inside, the two nested `if (this != 0)`
   checks fold into beq reusing the CR0 left by the outer mr. — beq1 skips
   {store B + inner check + store C}, beq2 skips {store C}, both landing on
   the extsh. arg guard. The FLAT sibling form instead emits cmplwi for the
   second check (112B vs the DOL's 108B); only the nested spelling reproduces
   both dead beqs. Then extsh. r0,r4 / ble guard calls OperatorDelete(this) when
   (short)arg > 0; returns this. */

extern void OperatorDelete(void*);

extern unsigned char lbl_802941E4[];
extern unsigned char lbl_80291F60[];
extern unsigned char lbl_802920E0[];

void* fn_8016A918(void* this, int arg) {
    if (this != 0) {
        *(void**)((char*)this + 4) = &lbl_802941E4;
        if (this != 0) {
            *(void**)((char*)this + 4) = &lbl_80291F60;
            if (this != 0) {
                *(void**)((char*)this + 4) = &lbl_802920E0;
            }
        }
        if ((short)arg > 0) OperatorDelete(this);
    }
    return this;
}
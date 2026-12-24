/* NEAR-MISS KIT, unregistered (w44a lane, DECISIONS row follow-up). Do NOT add to configure.py.
 * Target: fn_801D3288 (.text 0x801D3288-0x801D341C, 404B) of game/monster_801D3288.s.
 * Best shape: SIZE-EXACT 404B, 10 real-word residual, ALL ONE MECHANISM: the loop
 * counter and the entry pointer swap r5/r6 vs the DOL. DOL: counter=r5 (li r5,1 /
 * clrlwi. r3,r5,24 / addi r5,r5,1), entry=r6 (add r6,r0,r4 / li r6,0 / lwz 0x188(r6)).
 * Obj: counter=r6, entry=r5. Tried: idx temp (fn_800167E4 spelling), inline
 * (unsigned char)i casts, decl-order swap, function-scope entry/s decls, unsigned
 * counter — all allocate entry before the counter.
 * Key spellings that DID land (reusable):
 * - u16 flag clear: lbl_80367A58 &= ~0x10 gives lhz/rlwinm(28,26)/sth.
 * - the 0x1a0 mask is 0xFFF77FFF (NOT ~0x80000): three-run mask, so mwcc emits
 *   lis 0xfff7 / addi 0x7fff / and / stw — single-bit masks fold to rlwinm and miss.
 * - local buf is 8 bytes (u8 local[8]); frame 0x20, r31 at 0x1c.
 * - fn_800152F8(1,0,0,0,0,1,1,1,local); counter loop for (i = 1; i <= 0x9F; i++).
 */
/* Flip of game/monster_801D3288.s: .text 0x801D3288-0x801D341C. */

typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[4];
    void* field190;
    unsigned char pad1b[0xC];
    unsigned int field1A0;
    unsigned char pad4[0x88];
    unsigned short field22C;
    unsigned char pad5[0x52];
} Entry;
extern Entry lbl_802B14E4[0x9F];
extern unsigned short lbl_80367A58;
extern unsigned char lbl_80330708[0x578];
extern unsigned int lbl_80367110;
extern char lbl_8027E148[0x1D];
extern void fn_8003F670(void*);
extern void fn_80161F7C(void);
extern void* fn_8014D8FC(void*);
extern void fn_80109020(void*);
extern void DestroyString(void*, int);
extern void fn_80140304(void*, int);
extern void fn_800152F8(unsigned char, unsigned char, unsigned char, unsigned char,
                        unsigned char, unsigned char, unsigned char, unsigned char,
                        unsigned char*);
extern void fn_800BDBC8(void*, void*);
extern void fn_80089650(int, int);
extern void fn_8008A290(int, int);
extern signed char fn_80146C94(void*);
extern void fn_801480D8(int);

void fn_801D3288(void* arg0)
{
    unsigned char local[8];
    Entry* entry;
    unsigned char* s;
    unsigned int i;

    lbl_80367A58 &= ~0x10;
    fn_8003F670(*(void**)((char*)arg0 + 0x44));
    fn_80161F7C();
    fn_80109020(*(void**)((char*)fn_8014D8FC(lbl_80330708) + 0x44));
    if (arg0 != 0) {
        DestroyString((char*)arg0 + 0x48, -1);
        fn_80140304(arg0, 0);
    }
    *(unsigned int*)(lbl_80330708 + 0x6c) = 0;
    *(unsigned int*)(lbl_80330708 + 0x68) = 0;
    *(unsigned short*)(lbl_80330708 + 0x70) = 0;
    *(unsigned short*)(lbl_80330708 + 0x72) = 0;
    fn_800152F8(1, 0, 0, 0, 0, 1, 1, 1, local);
    for (i = 1; i <= 0x9F; i++) {
        entry = (unsigned char)i != 0 ? &lbl_802B14E4[(unsigned char)i - 1] : 0;
        if (entry->field188 != 0) {
            s = (unsigned char*)entry->field190;
            if (local[s[8]] != 0) {
                entry->field1A0 = entry->field1A0 & 0xFFF77FFF;
                entry->field22C = 0;
            }
        }
    }
    fn_800BDBC8(lbl_80330708 + 0xb4, lbl_8027E148 + 0x2d);
    lbl_80367110 &= ~3;
    fn_80089650(0, 0);
    fn_8008A290(1, 0);
    if (fn_80146C94(lbl_8027E148 + 0x39)) {
        fn_801480D8(0x2EE);
    }
}

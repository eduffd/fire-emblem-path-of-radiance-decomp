/* fn_80188DBC (312B, .text 0x80188DBC-0x80188EF4) from game/monster_801863F8.s.
   Signed-dance band for lane X re-home step 2: the two (float)(short) casts lower to the
   xoris-0x8000 dance against the TU-private 4330000080000000 pool granted .sdata2
   0x8036ACE0-0x8036ACE8 (spent data_8036ACE0.c placeholder home). The switch's
   jumptable_80295EA8 lives in data_8028F2D0.s and references this fn by offset, so the
   case blocks must sit at their exact offsets. */

extern void ForEachProcInstanceByDescriptor(void*, void*, void*);
extern void* fn_8000CA64(void*, void*);
extern void DestroyMatchingProcInstance(void);
extern char lbl_80295A78[];
extern const float lbl_8036ACE8; /* 50.0f */

struct dbcNode {
    char pad0[0x15c];
    short h15c;
};

struct dbc {
    char pad0[0x30];
    struct dbcNode* f30;
    char pad34[0x1e];
    unsigned short h52;
    char pad54[6];
    unsigned char b5a;
};

/* 0x38-byte work block handed to ForEachProcInstanceByDescriptor; the +0x30 slot holds node
   (the DOL keeps the store: the block's address escapes into the callee). */
struct dbcWork {
    char pad[0x30];
    struct dbcNode* node;
};

void fn_80188DBC(struct dbc* arg0) {
    struct dbcWork work;
    short v;
    float first;
    float second;
    struct dbcNode* node;

    if ((arg0->h52 & 0xF) != 0) {
        node = arg0->f30;
        switch (arg0->b5a) {
        case 4:
            v = 0;
            break;
        case 6:
            v = 0x2d;
            break;
        case 2:
            v = 0x5a;
            break;
        case 10:
            v = 0x87;
            break;
        case 8:
            v = 0xb4;
            break;
        case 9:
            v = 0xe1;
            break;
        case 1:
            v = 0x10e;
            break;
        case 5:
            v = 0x13b;
            break;
        default:
            v = 0;
            break;
        }
        first = (float)(short)v;
        work.node = node;
        ForEachProcInstanceByDescriptor(lbl_80295A78, DestroyMatchingProcInstance, &work);
        second = (float)node->h15c;
        if (first != second / lbl_8036ACE8) {
            void* out = fn_8000CA64(lbl_80295A78, 0);
            *(struct dbcNode**)((char*)out + 0x30) = node;
            *(float*)((char*)out + 0x34) = first;
            *(int*)((char*)out + 0x38) = 0x10;
        }
    }
}

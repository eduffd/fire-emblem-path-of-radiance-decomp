typedef struct Node {
    unsigned char pad[0x180];
    unsigned int field180;
    unsigned int field184;
    unsigned int field188;
    unsigned char pad2[4];
    unsigned int field190;
} Node;
typedef struct Rec {
    unsigned char pad[0x190];
    unsigned int field190;
} Rec;
typedef struct Head {
    unsigned int field000;
    unsigned int field004;
    unsigned char field008;
} Head;
extern Rec* fn_80036FD0(void*, int);
extern unsigned char fn_8003701C(void*);
extern int fn_80036A24(void*);
extern void fn_80036998(void*, int);
void fn_80015234(Head* arg) {
    Rec* rec;
    Node* node;
    int j;
    node = (Node*)(unsigned int)arg->field000;
    while (node != 0) {
        if (node->field188 != 0) {
            j = 0;
            while (j < fn_8003701C(node)) {
                rec = fn_80036FD0(node, j);
                if (rec != 0) {
                    if (rec->field190 == node->field190) {
                        if (fn_80036A24(node) < 5 && fn_80036A24(rec) < 5) {
                            fn_80036998(node, j);
                        }
                    }
                }
                j++;
            }
        }
        node = (Node*)(unsigned int)node->field184;
    }
}

typedef struct Node {
    unsigned char pad0[0x184];
    void* field184;
    unsigned char pad1[0x280 - 0x188];
} Node;
typedef struct Rec {
    void* head;
    unsigned char pad[0xC - 4];
} Rec;
extern Rec lbl_802CA264[];
extern void fn_8004EA60(void*, int);
void fn_8001621C(void) {
    Node* node;
    Node* next;
    node = (Node*)lbl_802CA264[5].head;
    while (node != 0) {
        next = (Node*)node->field184;
        fn_8004EA60(node, 0);
        node = next;
    }
    node = (Node*)lbl_802CA264[6].head;
    while (node != 0) {
        next = (Node*)node->field184;
        fn_8004EA60(node, 0);
        node = next;
    }
    node = (Node*)lbl_802CA264[7].head;
    while (node != 0) {
        next = (Node*)node->field184;
        fn_8004EA60(node, 0);
        node = next;
    }
}

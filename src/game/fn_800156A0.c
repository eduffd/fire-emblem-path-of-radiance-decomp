typedef struct Node {
    unsigned char pad[0x180];
    unsigned int field180;
    unsigned int field184;
} Node;
typedef struct Head {
    unsigned int field000;
    unsigned int field004;
    unsigned char field008;
} Head;

void fn_800156A0(Head* head, Node* node) {
    Node* n;
    if (node->field184 != 0) {
        n = (Node*)(unsigned int)node->field184;
        n->field180 = node->field180;
    } else {
        head->field004 = node->field180;
        if (head->field004 != 0) {
            n = (Node*)(unsigned int)head->field004;
            n->field184 = 0;
        }
    }
    if (node->field180 != 0) {
        n = (Node*)(unsigned int)node->field180;
        n->field184 = node->field184;
    } else {
        head->field000 = node->field184;
        if (head->field000 != 0) {
            n = (Node*)(unsigned int)head->field000;
            n->field180 = 0;
        }
    }
    node->field180 = 0;
    node->field184 = 0;
}

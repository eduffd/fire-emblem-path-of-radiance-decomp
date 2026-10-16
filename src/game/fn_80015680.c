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

int fn_80015680(Head* arg) {
    Node* p;
    int count;
    p = (Node*)(unsigned int)arg->field000;
    count = 0;
    while (p != 0) {
        p = (Node*)(unsigned int)p->field184;
        count++;
    }
    return count;
}

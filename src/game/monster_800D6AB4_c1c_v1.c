typedef struct Node {
    struct Node* left;
    struct Node* right;
    unsigned int parent;
} Node;

extern void fn_800D6E0C(Node* x, Node** rootp);
extern void fn_800D6E8C(Node* x, Node** rootp);

void fn_800D6C1C(Node* x, Node* root) {
    Node* y;
    Node* g;
    Node* w;
    x->parent |= 1u;
    while (x != root) {
        y = (Node*)(x->parent & ~1u);
        if ((y->parent & 1u) != 1u) {
            break;
        }
        g = (Node*)(y->parent & ~1u);
        if (y == g->left) {
            w = g->right;
            if (w != 0 && (w->parent & 1u) == 1u) {
                y->parent &= ~1u;
                w->parent &= ~1u;
                g = (Node*)(((Node*)(x->parent & ~1u))->parent & ~1u);
                g->parent |= 1u;
                x = g;
            } else {
                if (x == y->right) {
                    x = y;
                    fn_800D6E8C(x, &root);
                }
                y = (Node*)(x->parent & ~1u);
                y->parent &= ~1u;
                g = (Node*)(((Node*)(x->parent & ~1u))->parent & ~1u);
                g->parent |= 1u;
                g = (Node*)(((Node*)(x->parent & ~1u))->parent & ~1u);
                fn_800D6E0C(g, &root);
            }
        } else {
            w = g->left;
            if (w != 0 && (w->parent & 1u) == 1u) {
                y->parent &= ~1u;
                w->parent &= ~1u;
                g = (Node*)(((Node*)(x->parent & ~1u))->parent & ~1u);
                g->parent |= 1u;
                x = g;
            } else {
                if (x == y->left) {
                    x = y;
                    fn_800D6E0C(x, &root);
                }
                y = (Node*)(x->parent & ~1u);
                y->parent &= ~1u;
                g = (Node*)(((Node*)(x->parent & ~1u))->parent & ~1u);
                g->parent |= 1u;
                g = (Node*)(((Node*)(x->parent & ~1u))->parent & ~1u);
                fn_800D6E8C(g, &root);
            }
        }
    }
    root->parent &= ~1u;
}

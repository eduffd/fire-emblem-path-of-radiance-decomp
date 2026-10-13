#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct THPMovieNode THPMovieNode;
struct THPMovieNode {
    THPMovieNode* next;
    THPMovieNode* prev;
    u8 state;
};
extern THPMovieNode* lbl_80368974;
extern THPMovieNode* lbl_80368970;

/* ---- fn_80244A84 (fn_80244A84.c) ---- */
void fn_80244A84(THPMovieNode* node)
{
    if (node->prev != NULL) {
        node->prev->next = node->next;
    } else {
        lbl_80368974 = node->next;
    }
    if (node->next != NULL) {
        node->next->prev = node->prev;
    }
    if ((node->next = lbl_80368970) != NULL) {
        lbl_80368970->prev = node;
    }
    node->prev = NULL;
    lbl_80368970 = node;
    node->state = 2;
}

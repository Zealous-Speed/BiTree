#ifndef LINK_STACK_H
#define LINK_STACK_H
#include "BiTree.h"

typedef struct snode {
    int len;
    BTNode *c;
    struct snode * next;
} *Stack, snode;

Stack InitStack();
int Push(Stack s, BTNode *e);
int Pop(Stack s, BTNode **e);
int empty_s(Stack s);
int Locate_s(Stack s, BTNode *e);
void show_s(Stack s);
void DestroyStack(Stack s);

#endif //LINK_STACK_H

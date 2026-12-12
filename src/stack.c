#include "stack.h"

#include <stdio.h>
#include <stdlib.h>

Stack InitStack() {
    Stack s = (Stack)malloc(sizeof(*s));
    if (!s) {
        printf("内存空间不足，请稍后重试！\n");
        return NULL;
    }
    s->c = NULL;
    s->next = NULL;
    s->len = 0;
    return s;
}

int Push(Stack s, BTNode *e) {
    snode *p = (snode *)malloc(sizeof(snode));
    if (!p)
        return -1;
    p->c = e;
    p->next = s->next;
    s->next = p;
    s->len ++;
    return 1;
}

int Pop(Stack s, BTNode **e) {
    snode *p = s->next;
    if (p == NULL) {
        printf("栈为空，无法弹栈！\n");
        return 0;
    }
    s->next = p->next;
    *e = p->c;
    free(p);
    s->len --;
    return 1;
}

int empty_s(Stack s) {
    return s->len == 0;
}

void DestroyStack(Stack s) {
    snode *p = s->next, *q;
    while (p) {
        q = p;
        p = p->next;
        free(q);
    }
    free(s);
}
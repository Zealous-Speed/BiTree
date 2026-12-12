#include "BiTree.h"
#include "stack.h"
#include "queue.h"

#include <stdio.h>
#include <stdlib.h>

BiTree Create(char *s, int *_i) {
    BiTree bt;
    if (s[*_i] == '\0' || s[*_i] == ' ' || s[*_i] == '\n') bt = NULL;
    else {
        BTNode *p = (BTNode *) malloc(sizeof(*p));
        if (!p) bt = NULL;
        else {
            p->data = s[(*_i) ++];
            p->lchild = Create(s, _i);
            (*_i) ++;
            p->rchild = Create(s, _i);
            bt = p;
        }
    }
    return bt;
}

void Preorder(BiTree bt, void (*visit)(char c)) {
    if (bt) {
        (*visit)(bt->data);
        Preorder(bt->lchild, visit);
        Preorder(bt->rchild, visit);
    }
}

void Inorder(BiTree bt, void (*visit)(char c)) {
    if (bt) {
        Inorder(bt->lchild, visit);
        (*visit)(bt->data);
        Inorder(bt->rchild, visit);
    }
}

void Postorder(BiTree bt, void (*visit)(char c)) {
    if (bt) {
        Postorder(bt->lchild, visit);
        Postorder(bt->rchild, visit);
        (*visit)(bt->data);
    }
}

static void goleft(BiTree bt, Stack s) {
    while (bt) {
        Push(s, bt);
        bt = bt->lchild;
    }
}

void inorder(BiTree bt, void (*visit)(char c)) {
    Stack s = InitStack();
    if (!s) return ;
    goleft(bt, s);
    while (!empty_s(s)) {
        BTNode *p = NULL;
        Pop(s, &p);
        visit(p->data);
        if (p->rchild)
            goleft(p->rchild, s);
    }
    DestroyStack(s);
}

void bfs(BiTree bt, void (*visit)(char c)) {
    if (!bt) return ;
    Queue q = InitQueue();
    if (!q) return ;
    EnQueue(q, bt);
    while (!empty_q(q)) {
        BTNode * c = NULL;
        DeQueue(q, &c);
        visit(c->data);
        if (c->lchild != NULL) EnQueue(q, c->lchild);
        if (c->rchild != NULL) EnQueue(q, c->rchild);
    }
    DestroyQueue(q);
}

int Count(BiTree bt) {
    int num = 0;
    if (bt) {
        num ++;
        num += Count(bt->lchild);
        num += Count(bt->rchild);
    }
    return num;
}

int CountLeaf(BiTree bt) {
    int num = 0;
    if (bt) {
        if (bt->lchild == NULL && bt->rchild == NULL)
            num ++;
        num += CountLeaf(bt->lchild);
        num += CountLeaf(bt->rchild);
    }
    return num;
}

void DestroyBiTree(BiTree bt) {
    BiTree l, r;
    if (bt) {
        l = bt->lchild;
        r = bt->rchild;
        free(bt);
        DestroyBiTree(l);
        DestroyBiTree(r);
    }
}

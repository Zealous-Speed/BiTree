#include "BiTree.h"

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

void inorder(BiTree bt, void (*visit)(char c)) {
}

void bfs(BiTree bt, void (*visit)(char c)) {
}

int Count(BiTree bt) {
}

int CountLeaf(BiTree bt) {
}

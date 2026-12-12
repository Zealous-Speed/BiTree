#ifndef LINK_QUEUE_H
#define LINK_QUEUE_H
#include "BiTree.h"

typedef struct qnode {
    BTNode *c;
    struct qnode *next;
} qnode;

typedef struct {
    qnode *front;
    qnode *rear;
    int len;
} *Queue;

Queue InitQueue();
int EnQueue(Queue q, BTNode *e);
int DeQueue(Queue q, BTNode **e);
int Front(Queue q, BTNode *e);
int Locate_q(Queue q, BTNode *e);
int empty_q(Queue q);
void show_q(Queue q);
void DestroyQueue(Queue q);

#endif //LINK_QUEUE_H

#ifndef BITREE_BITREE_H
#define BITREE_BITREE_H

typedef struct BTNode {
    char data;
    struct BTNode *lchild;
    struct BTNode *rchild;
} BTNode, *BiTree;

BiTree Create(char *s, int *_i);
void Preorder(BiTree bt, void(* visit)(char c));
void Inorder(BiTree bt, void(* visit)(char c));
void Postorder(BiTree bt, void(* visit)(char c));

void inorder(BiTree bt, void(* visit)(char c));
void bfs(BiTree bt, void(* visit)(char c));

int Count(BiTree bt);
int CountLeaf(BiTree bt);

void DestroyBiTree(BiTree bt);

#endif //BITREE_BITREE_H

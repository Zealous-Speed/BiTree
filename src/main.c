#include "BiTree.h"
#include <stdio.h>

void print(char c) { printf("%c ", c); }

int main(void) {
    char s[2005] = "124  56  7  3 8  ";
    int i = 0;
    BiTree bt = Create(s, &i);

    printf("Preorder: ");
    Preorder(bt, print);

    printf("\nInorder: ");
    Inorder(bt, print);

    printf("\nPostorder: ");
    Postorder(bt, print);

    printf("\nInorder(without recursion): ");   // 非递归写法
    inorder(bt, print);

    printf("\nbfs: ");
    bfs(bt, print);

    printf("\n\nCount nodes:\nall:%d, leaves:%d\n", Count(bt), CountLeaf(bt));

    DestroyBiTree(bt);
    return 0;
}

/*
 * tree:     1
 *          / \
 *         2   3
 *        / \   \
 *       4   5   8
 *          / \
 *         6   7
 */

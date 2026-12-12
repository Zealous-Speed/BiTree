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
    printf("\n");
    return 0;
}


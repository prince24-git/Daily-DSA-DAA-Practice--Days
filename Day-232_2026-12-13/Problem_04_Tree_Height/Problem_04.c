#include <stdio.h>

typedef struct Node {
    int value;
    struct Node *left, *right;
} Node;

int max(int a, int b) { return a > b ? a : b; }

int height(Node *root) {
    if (root == NULL) return 0;
    return 1 + max(height(root->left), height(root->right));
}

int main(void) {
    Node n1={1,NULL,NULL}, n2={2,NULL,NULL}, n3={3,NULL,NULL};
    Node n4={4,NULL,NULL}, n5={5,NULL,NULL}, n6={6,NULL,NULL}, n7={7,NULL,NULL};
    n1.left=&n2; n1.right=&n3; n2.left=&n4; n2.right=&n5;
    n3.left=&n6; n3.right=&n7;
    printf("Height: %d\n", height(&n1));
}

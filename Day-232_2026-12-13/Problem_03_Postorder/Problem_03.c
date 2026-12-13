#include <stdio.h>

typedef struct Node {
    int value;
    struct Node *left, *right;
} Node;

void postorder(Node *root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->value);
}

int main(void) {
    Node n1={1,NULL,NULL}, n2={2,NULL,NULL}, n3={3,NULL,NULL};
    Node n4={4,NULL,NULL}, n5={5,NULL,NULL}, n6={6,NULL,NULL}, n7={7,NULL,NULL};
    n1.left=&n2; n1.right=&n3; n2.left=&n4; n2.right=&n5;
    n3.left=&n6; n3.right=&n7;
    postorder(&n1);
    printf("\n");
}

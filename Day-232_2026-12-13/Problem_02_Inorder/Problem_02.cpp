#include <iostream>
using namespace std;

struct Node {
    int value;
    Node *left, *right;
};

void inorder(Node *root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->value << ' ';
    inorder(root->right);
}

int main() {
    Node n4{4,nullptr,nullptr}, n5{5,nullptr,nullptr};
    Node n6{6,nullptr,nullptr}, n7{7,nullptr,nullptr};
    Node n2{2,&n4,&n5}, n3{3,&n6,&n7};
    Node root{1,&n2,&n3};
    inorder(&root);
    cout << '\n';
}

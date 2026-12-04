#include <iostream>
using namespace std;
struct Node { int value; Node* left; Node* right; Node(int x): value(x), left(nullptr), right(nullptr) {} };
Node* insert(Node* root, int x) {
    if (!root) return new Node(x);
    if (x < root->value) root->left = insert(root->left, x);
    else if (x > root->value) root->right = insert(root->right, x);
    return root; // Duplicate values are ignored in this example.
}
bool search(Node* root, int x) {
    if (!root) return false;
    if (root->value == x) return true;
    return x < root->value ? search(root->left, x) : search(root->right, x);
}
void inorder(Node* root) {
    if (!root) return;
    inorder(root->left); cout << root->value << ' '; inorder(root->right);
}
void destroy(Node* root) {
    if (!root) return; destroy(root->left); destroy(root->right); delete root;
}
int main() {
    Node* root = nullptr;
    for (int x : {50, 30, 70, 20, 40, 60, 80}) root = insert(root, x);
    inorder(root); cout << "\nFind 60: " << (search(root, 60) ? "yes" : "no") << '\n';
    destroy(root);
}

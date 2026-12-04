#include <iostream>
#include <queue>
using namespace std;
struct Node {
    int value; Node* left; Node* right;
    Node(int x): value(x), left(nullptr), right(nullptr) {}
};
void preorder(Node* n) {
    if (!n) return;
    cout << n->value << ' '; preorder(n->left); preorder(n->right);
}
void inorder(Node* n) {
    if (!n) return;
    inorder(n->left); cout << n->value << ' '; inorder(n->right);
}
void postorder(Node* n) {
    if (!n) return;
    postorder(n->left); postorder(n->right); cout << n->value << ' ';
}
void levelOrder(Node* root) {
    if (!root) return;
    queue<Node*> q; q.push(root);
    while (!q.empty()) {
        Node* n = q.front(); q.pop(); cout << n->value << ' ';
        if (n->left) q.push(n->left);
        if (n->right) q.push(n->right);
    }
}
void destroy(Node* n) {
    if (!n) return; destroy(n->left); destroy(n->right); delete n;
}
int main() {
    Node* root = new Node(1);
    root->left = new Node(2); root->right = new Node(3);
    root->left->left = new Node(4); root->left->right = new Node(5);
    cout << "Preorder: "; preorder(root);
    cout << "\nInorder: "; inorder(root);
    cout << "\nPostorder: "; postorder(root);
    cout << "\nLevel order: "; levelOrder(root); cout << '\n';
    destroy(root);
}

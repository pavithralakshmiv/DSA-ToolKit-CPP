#include <iostream>
#include <algorithm>
using namespace std;
struct Node { int value; Node* left; Node* right; Node(int x): value(x), left(nullptr), right(nullptr) {} };

int height(Node* root) {
    if (!root) return 0;
    return 1 + max(height(root->left), height(root->right));
}
int main() {
    Node* root = new Node(1);
    root->left = new Node(2); root->right = new Node(3);
    root->left->left = new Node(4);
    cout << "Height in nodes: " << height(root) << '\n';
    delete root->left->left; delete root->left; delete root->right; delete root;
}

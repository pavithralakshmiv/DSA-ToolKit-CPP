#include <iostream>
#include <array>
#include <string>
using namespace std;

// This simple trie accepts lowercase English letters a-z.
class Trie {
    struct Node {
        array<Node*, 26> child{};
        bool isWord = false;
        Node() { child.fill(nullptr); }
    };
    Node* root = new Node();
public:
    void insert(const string& word) {
        Node* current = root;
        for (char ch : word) {
            if (ch < 'a' || ch > 'z') return;
            int index = ch - 'a';
            if (!current->child[index]) current->child[index] = new Node();
            current = current->child[index];
        }
        current->isWord = true;
    }
    bool search(const string& word) const {
        Node* current = root;
        for (char ch : word) {
            if (ch < 'a' || ch > 'z') return false;
            current = current->child[ch - 'a'];
            if (!current) return false;
        }
        return current->isWord;
    }
    bool startsWith(const string& prefix) const {
        Node* current = root;
        for (char ch : prefix) {
            if (ch < 'a' || ch > 'z') return false;
            current = current->child[ch - 'a'];
            if (!current) return false;
        }
        return true;
    }
    ~Trie() { clear(root); }
private:
    static void clear(Node* node) {
        if (!node) return;
        for (Node* child : node->child) clear(child);
        delete node;
    }
};
int main() {
    Trie trie;
    trie.insert("apple"); trie.insert("app");
    cout << trie.search("app") << '\n';
    cout << trie.startsWith("ap") << '\n';
}

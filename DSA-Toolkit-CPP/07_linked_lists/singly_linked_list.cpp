#include <iostream>
using namespace std;
struct Node {
    int value; Node* next;
    explicit Node(int x) : value(x), next(nullptr) {}
};
class LinkedList {
    Node* head = nullptr;
public:
    void pushBack(int x) {
        Node* node = new Node(x);
        if (!head) { head = node; return; }
        Node* p = head;
        while (p->next) p = p->next;
        p->next = node;
    }
    void display() const {
        for (Node* p = head; p; p = p->next) cout << p->value << " -> ";
        cout << "NULL\n";
    }
    ~LinkedList() {
        while (head) { Node* old = head; head = head->next; delete old; }
    }
};
int main() {
    LinkedList list;
    list.pushBack(10); list.pushBack(20); list.pushBack(30);
    list.display();
}

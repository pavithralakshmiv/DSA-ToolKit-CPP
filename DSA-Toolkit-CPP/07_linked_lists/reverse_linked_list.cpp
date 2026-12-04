#include <iostream>
using namespace std;
struct Node { int value; Node* next; Node(int x): value(x), next(nullptr) {} };

Node* reverseList(Node* head) {
    Node* previous = nullptr;
    Node* current = head;
    while (current) {
        Node* nextNode = current->next;
        current->next = previous;
        previous = current;
        current = nextNode;
    }
    return previous;
}
void printList(Node* head) {
    while (head) { cout << head->value << ' '; head = head->next; }
    cout << '\n';
}
int main() {
    Node* head = new Node(1);
    head->next = new Node(2); head->next->next = new Node(3);
    printList(head);
    head = reverseList(head);
    printList(head);
    while (head) { Node* next = head->next; delete head; head = next; }
}

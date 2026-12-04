#include <iostream>
using namespace std;
struct Node { int value; Node* next; Node(int x): value(x), next(nullptr) {} };

// Floyd's slow-and-fast pointer algorithm.
bool hasCycle(Node* head) {
    Node* slow = head;
    Node* fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return true;
    }
    return false;
}
int main() {
    Node a(1), b(2), c(3);
    a.next = &b; b.next = &c; c.next = &b; // Deliberate cycle.
    cout << (hasCycle(&a) ? "Cycle found\n" : "No cycle\n");
}

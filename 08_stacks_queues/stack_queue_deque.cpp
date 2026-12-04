#include <iostream>
#include <stack>
#include <queue>
#include <deque>
using namespace std;
int main() {
    stack<int> st; st.push(10); st.push(20);
    cout << "Stack top: " << st.top() << '\n';

    queue<int> q; q.push(10); q.push(20);
    cout << "Queue front: " << q.front() << '\n';

    deque<int> dq; dq.push_front(5); dq.push_back(10);
    cout << "Deque ends: " << dq.front() << ' ' << dq.back() << '\n';
}

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector<pair<int,int>> activities = {{1,3},{2,4},{3,5},{0,6},{5,7},{8,9},{5,9}};
    sort(activities.begin(), activities.end(),
         [](auto a, auto b) { return a.second < b.second; });

    int lastFinish = -1, count = 0;
    for (auto [start, finish] : activities) {
        if (start >= lastFinish) {
            cout << '(' << start << ',' << finish << ") ";
            lastFinish = finish;
            count++;
        }
    }
    cout << "\nSelected activities: " << count << '\n';
}

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int med(priority_queue<int>& maxHeap, priority_queue<int, vector<int>, greater<int>>& minHeap) {
    if ((maxHeap.size() + minHeap.size()) % 2 == 1) {
        return maxHeap.top();
    } else {
        return min(maxHeap.top(), minHeap.top());
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            a[i] %= 10; 
        }

        priority_queue<int> maxHeap; 
        priority_queue<int, vector<int>, greater<int>> minHeap; 

        for (int i = 0; i < n; i++) {
            int num = a[i];

            if (maxHeap.empty() || num <= maxHeap.top()) {
                maxHeap.push(num);
            } else {
                minHeap.push(num);
            }

            if (maxHeap.size() > minHeap.size() + 1) {
                minHeap.push(maxHeap.top());
                maxHeap.pop();
            } else if (minHeap.size() > maxHeap.size()) {
                maxHeap.push(minHeap.top());
                minHeap.pop();
            }

            cout << med(maxHeap, minHeap) << " ";
        }
        cout << "\n";
    }

    return 0;
}

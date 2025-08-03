#include <bits/stdc++.h>
using namespace std;

class BIT {
public:
    vector<int> bit;
    int n;

    BIT(int size) {
        n = size + 2;
        bit.assign(n, 0);
    }

    void update(int i, int val) {
        while (i < n) {
            bit[i] += val;
            i += (i & -i);
        }
    }

    int query(int i) {
        int res = 0;
        while (i > 0) {
            res += bit[i];
            i -= (i & -i);
        }
        return res;
    }
};

int compress(vector<int>& a) {
    vector<int> sorted = a;
    sort(sorted.begin(), sorted.end());
    sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());

    unordered_map<int, int> mp;
    for (int i = 0; i < sorted.size(); i++) {
        mp[sorted[i]] = i + 1;
    }

    for (int i = 0; i < a.size(); i++) {
        a[i] = mp[a[i]];
    }

    return sorted.size();
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (auto &x : a) cin >> x;

        int size = compress(a);
        BIT left(size), right(size);

        for (int i = 0; i < n; i++) right.update(a[i], 1);

        long long result = 0;

        for (int i = 0; i < n; i++) {
            right.update(a[i], -1);
            int l = left.query(a[i] - 1);
            int r = right.query(size) - right.query(a[i]);
            result += 1LL * l * r;
            left.update(a[i], 1);
        }

        cout << result << "\n";
    }

    return 0;
}

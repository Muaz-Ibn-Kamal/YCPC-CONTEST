#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, x, y;
    cin >> n >> x >> y;

    string d;
    cin >> d;

    int dx = d[x - 1] - '0';
    int dy = d[y - 1] - '0';

    if ((dx != 0 && dy % dx == 0) || (dy != 0 && dx % dy == 0)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}

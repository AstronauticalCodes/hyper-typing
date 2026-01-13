#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    long long s, k, m;
    cin >> s >> k >> m;

    if (s <= k) {
        if (0LL > (s - (m % k))) {
            cout << 0LL << endl;
        } else {
            cout << (s - (m % k)) << endl;
        }
    }
    else {
        if ((m / k) % 2 == 0) {
            cout << s - (m % k)<< endl;
        } else {
            cout << k - (m % k) << endl;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
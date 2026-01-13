#include <iostream>
using namespace std;

#define ll long long
#define ar array

void solve() {
    int n;
    cin >> n;
    if (n > 2 && n % 2 == 0) {
        cout << 0 << endl;
    } else if (n == 2) {
        cout << 2 << endl;
    } else  {
        cout << 1 << endl;
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    cin >> t; // Comment this out if single test case
    while (t--) {
        solve();
    }
    return 0;
}
#include <iostream>
#include <algorithm>
#include <numeric>
#include <set>

using namespace std;

void solve() {
    int n, r, c;
    cin >> n >> r >> c;
    int big = r > c ? r : c;
    int possiblePairs = n / 2;

    set<int> arr;
    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        int temp; cin >> temp;
        if (temp > big) continue;
        arr.insert(temp);
    }

    if (arr.size() <= 1)
    {
        cout << arr.size() << endl;
        return;
    }

    vector<int> uniq;
    uniq.reserve(arr.size());
    for (const int &p : arr)
    {
        uniq.emplace_back(p);
    }

    vector<pair<int, int>> pairs;

    for (int i=0; i<uniq.size(); i++)
    {
        for (int j=i; j<uniq.size(); j++)
        {
            if (pairs.size() > possiblePairs) break;
            if (uniq[i] <= r && uniq[j] <= c) pairs.emplace_back( uniq[i], uniq[j] );
        }
        if (pairs.size() > possiblePairs) break;
    }

    reverse(uniq.begin(), uniq.end());
    for (int i=0; i<uniq.size(); i++)
    {
        for (int j=i+1; j<uniq.size(); j++)
        {
            if (pairs.size() > possiblePairs) break;
            if (uniq[i] <= r && uniq[j] <= c) pairs.emplace_back( uniq[i], uniq[j] );
        }
            if (pairs.size() > possiblePairs) break;
    }

    vector<vector<int>> table;

    for (const pair<int, int> &p : pairs)
    {
        sum++;
    }
    cout << sum << endl;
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
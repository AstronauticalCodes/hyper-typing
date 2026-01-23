#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main () {
    int n; cin >> n;
    vector<pair<string, pair<long long, long long>>> job_sequence;
    while (n--) {
        string job_name;
        long long profit, deadline;
        cin >> job_name >> profit >> deadline;
        job_sequence.push_back({job_name, {profit, deadline}});
    }

    sort(job_sequence.begin(), job_sequence.end(), [](const auto& a, const auto& b) {;
        return a.second.second > b.second.second;
    });

    sort(job_sequence.begin(), job_sequence.end(), [](const auto& a, const auto& b) {;
        return a.second.first > b.second.first;
    });
    long long sum = 0;
    for (int i = 0; i < job_sequence.size(); i++) {
        if (i + 1 <= job_sequence[i].second.second)
        {
            sum += job_sequence[i].second.first;
        }
    }
    cout << "sum: " << sum << endl;
}
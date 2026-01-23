#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

class Solution {
  public:
    vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit) {
        int n = deadline.size();
        vector<pair<int, int>> jobs(n);
        int maxDeadline = 0;
        
        for (int i = 0; i < n; i++) {
            jobs[i] = {profit[i], deadline[i]};
            if (deadline[i] > maxDeadline) {
                maxDeadline = deadline[i];
            }
        }
        sort(jobs.begin(), jobs.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
            return a.first > b.first;
        });

        vector<int> slots(maxDeadline + 1, -1);

        int countJobs = 0;
        int jobProfit = 0;

        for (int i = 0; i < n; i++) {
            int currentProfit = jobs[i].first;
            int currentDeadline = jobs[i].second;
            for (int k = currentDeadline; k > 0; k--) {
                if (slots[k] == -1) {
                    slots[k] = i;
                    countJobs++;
                    jobProfit += currentProfit;
                    break;
                }
            }
        }

        return {countJobs, jobProfit};
    }
};
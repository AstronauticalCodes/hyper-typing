#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    int t, m;
    long long n, k;

    cin >> t;
    while(t--){
        cin >> n >> k;
        if(n == k){
            cout << 0 << endl;
            continue;
        }

        vector<long long> a;
        vector<long long> b;

        bool flag = false;

        a.push_back(n);
        m = 0;

        while(!a.empty()){
            m++;
            b.clear();

            for(long long x : a){
                long long lhalf = x / 2;
                long long rhalf = (x + 1) / 2;

                if(lhalf == k || rhalf == k){
                    cout << m << endl;
                    flag = true;
                    break;
                }

                if(lhalf > k){
                    b.push_back(lhalf);
                }
                if(rhalf > k){
                    b.push_back(rhalf);
                }
            }

            if(flag) break;

            sort(b.begin(), b.end());
            b.erase(unique(b.begin(), b.end()), b.end());
            a = b;
        }

        if(!flag) cout << -1 << endl;
    }
}
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    int t,m;
    long long n,k;
    vector<long long> a;
    vector<long long> b;
    bool flag = false;
    cin >> t;
    for(int i = 0; i < t; i++){
        cin >> n >> k;
        if(n == k){
            cout << 0 << endl;
        }
        a.push_back(n);
        m = 0;
        while(!a.empty()){
            m++;
            for(long long x : a){
                long long lhalf = x / 2;
                long long rhalf = (x + 1) / 2;

                if(lhalf == k || rhalf == k){
                    cout << m << endl;
                    b.clear();
                    flag = true;
                    // goto s;
                    break;
                }
                if(lhalf > k){
                    b.push_back(lhalf);
                }
                if(rhalf > k){
                    b.push_back(rhalf);
                }
            }
            sort(b.begin(), b.end());
            b.erase(unique(b.begin(), b.end()), b.end());
            a = b;
        }
        a.clear();
        // s:
        b.clear();
        if(!flag) cout << -1 << endl;
    }
}
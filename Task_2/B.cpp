#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>> t;
    for(int i = 0; i < t; i++){
        int n, q;
        cin>> n>> q;
        vector<long long> pref(n + 1, 0);
        for(int i = 1; i<= n; i++){
            long long x;
            cin>> x;
            pref[i] = pref[i - 1] + x;
        }
        long long totalSum = pref[n];
        for(int i = 0; i < q; i++){
            int l, r;
            long long k;
            cin>> l>> r>> k;
            long long newSum = pref[n] - (pref[r] - pref[l - 1]) + k * (r - l + 1);
            if(newSum % 2 !=0){
                cout<< "YES" << "\n";
            }
            else{
                cout<< "NO" << "\n";
            }
        }
    }
    return 0;
}
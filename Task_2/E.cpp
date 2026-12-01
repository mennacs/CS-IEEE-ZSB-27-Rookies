#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    const int maxT = 200000;
    int n, k, q;
    cin>> n>> k>> q;
    vector<int> diff(maxT + 2, 0);
    for(int i = 0; i < n; i++){
        int l, r;
        cin>> l >> r;
        diff[l]++;
        diff[r+1]--;
    }
    vector<int> pref(maxT + 1, 0);
    for(int t = 1; t<= maxT; t++){
        diff[t] += diff[t-1];
        int isAdmissible = (diff[t] >= k) ? 1 : 0;
        pref[t] = pref[t - 1] + isAdmissible;
    }
    for(int i = 0; i < q; i++){
        int a, b;
        cin>> a>> b;
        cout<<pref[b] - pref[a-1] << "\n";
    }
    return 0;
}
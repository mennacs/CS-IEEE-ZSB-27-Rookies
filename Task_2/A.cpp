#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, q;
    cin>> n>> q;
    vector<long long> x(n+1, 0);
    vector<long long> pref(n+1, 0);
    for(int i = 1; i<=n; i++){
        cin>> x[i];
        pref[i] = pref[i-1] + x[i];
    }
    for(int i = 0; i < q; i++){
        int a, b;
        cin>> a>> b;
        cout<<pref[b] - pref[a-1] << "\n";
    }
}
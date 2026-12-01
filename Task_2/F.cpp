#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>> n;
    vector<long long> v(n + 1, 0), u(n + 1, 0);
    for(int i = 1; i <= n; i++){
        cin>> v[i];
        u[i] = v[i];
    }
    sort(u.begin() + 1, u.end());
    vector<long long> prefV(n + 1, 0), prefU(n+1, 0);
    for(int i = 1; i <=n; i++){
        prefV[i] = prefV[i - 1] + v[i];
        prefU[i] = prefU[i - 1] + u[i];
    }
    int m;
    cin>> m;
    for(int i = m; i >= 1; i--){
        int type, l, r;
        cin>> type>> l>> r;
        if(type == 1){
            cout<< prefV[r] - prefV[l - 1]<< "\n";
        }
        else{
            cout<< prefU[r] - prefU[l - 1]<< "\n";
        }
    }
    return 0;
}
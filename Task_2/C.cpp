#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n, q;
    cin>> n>> q;
    vector<vector<int>> pref(4, vector<int>(n+1, 0));
    for(int i = 1; i <= n; i++){
        int breed;
        cin>> breed;
        for(int b =1; b <= 3; b++){
            pref[b][i] = pref[b][i - 1];

        }
        pref[breed][i]++;
    }
    for(int i = 0; i < q; i++){
            int l, r;
            cin>> l>> r;
            cout<< pref[1][r] - pref[1][l - 1]<< " " 
                << pref[2][r] - pref[2][l - 1]<< " "
                << pref[3][r] - pref[3][l - 1] << "\n";
    }
    return 0;
}
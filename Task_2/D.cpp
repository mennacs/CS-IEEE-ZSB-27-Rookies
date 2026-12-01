#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>> n;
    vector<long long> a(n+1, 0);
    vector<long long> pref(n+2, 0);
    vector<long long> suff(n + 2, 0);
    for(int i = 1; i<= n; i++){
        cin>> a[i];
    }
    for(int i = 1; i<=n; i++){
        pref[i] = std::gcd(pref[i-1], a[i]);
    }
    for(int i = n; i>= 1; i--){
        suff[i] = std::gcd(suff[i+1], a[i]);
    }
    long long answer = 0;
    for(int i = 1; i<= n; i++){
        answer =max(answer, std::gcd(pref[i - 1], suff[i+1]));
    }
    cout<< answer << "\n";
    return 0;
}
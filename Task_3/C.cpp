#include<bits/stdc++.h>
#include <iostream>
using namespace std;
int main(){
    int n, m, k;
    cin>> n>> m>> k;
    vector<long long> h(n), b(m);
    for(int i = 0; i< n; i++){
        cin>> h[i];
    }
    for(int i = 0; i< m; i++){
        cin>> b[i];
    }
    sort(h.begin(), h.end());
    sort(b.begin(), b.end());
    int l = 0, r = min(n, m);
    int ans = 0;
    while(l <= r){
        int x = l + (r - l) / 2;
        bool check = true;
        for(int i = 0; i < x; i++){
            if(h[i] > b[m - x + i]){
                check = false;
                break;
            }
        }
        if(check){
            ans = x;
            l = x + 1;
        }
        else{
            r = x - 1;
        }
    }
    if(ans >= k){
        cout<< "Yes" << "\n";
    }
    else{
        cout<< "No"<< "\n";
    }
    return 0;
}
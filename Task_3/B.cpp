#include<bits/stdc++.h>
#include <iostream>
using namespace std;
int main(){
    int n;
    cin>> n;
    int a[100000];
    for(int i =0; i< n; i++){
        cin>> a[i];
    }
        sort(a, a+n);
        int q;
        cin>> q;
        for(int i = 0; i < q; i++){
            long long m;
            cin>> m;
            int l =0, r =  n;
            while(l < r){
                int mid = l + (r - l) / 2;
                if(a[mid] > m){
                    r = mid;
                }
                else{
                    l = mid + 1;
                }
            }
            cout<< l << "\n";
        }
        return 0;
    }

#include<bits/stdc++.h>
using namespace std;
    int main(){
        int n, m;
        cin>> n>> m;
        vector<long long> a(n), b(m);
        for(int i =0; i <n; i++){
            cin>> a[i];
        }
        for(int i =0; i <m; i++){
            cin>> b[i];
        }
        long long l = 0;
        long long r = 2000000000;
        long long ans = r;
        while(l <=r){
            long long mid = l + (r- l) /2;
            bool check = true;
            for(int i = 0; i<n; i++){
                int low = 0, high = m;
                while(low < high){
                    int middle = low + (high - low) /2;
                    if(b[middle] >= a[i] - mid){
                        high = middle;
                    }
                    else{
                        low = middle + 1;
                    }
                }
                if(low == m || b[low] > a[i] + mid){
                    check = false;
                    break;
                }
            }
            if(check){
                ans = mid;
                r = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }
        cout<< ans << "\n";
        return 0;
    }
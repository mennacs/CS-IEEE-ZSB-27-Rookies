#include<bits/stdc++.h>
using namespace std;
    int main(){
        int n;
        long long t;
        cin>> n>> t;
        vector<long long> k(n);
        long long minTime = 1000000000;
        for(int i = 0; i< n; i++){
            cin>> k[i];
            if(k[i] < minTime){
                minTime = k[i];
            }
        }
        long long l = 1;
        long long r = minTime * t;
        long long ans =r;
        while(l <= r){
            long long mid = l + (r - l) /2;
            long long sum = 0;
            for(int i =0; i <n; i++){
                sum+= mid / k[i];
            }
            if(sum>= t){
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
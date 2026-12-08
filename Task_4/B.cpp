#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>> n;
    vector<long long> t(n);
    for(int i =0; i < n; i++){
        cin>> t[i];
    }
    int left = 0, right = n - 1;
    long long aliceTime = 0, bobTime = 0;
    int aliceBars = 0, bobBars = 0;
    while(left <= right){
        if(aliceTime <= bobTime){
            aliceTime+= t[left];
            left++;
            aliceBars++;
        }
        else{
            bobTime+= t[right];
            right--;
            bobBars++;
        }
    }
    cout<< aliceBars << " " << bobBars << "\n";
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>> t;
    while(t--){
        int n;
        cin>> n;
        vector<long long> w(n);
        for(int i = 0; i<n; i++){
            cin>> w[i];
        }
        int left = 0;
        int right = n - 1;
    long long aliceWeight = 0;
    long long bobWeight = 0;
    int bestCandies = 0;
    while (left <= right){
        if(aliceWeight == bobWeight){
            int eaten = left + (n - 1 - right);
            bestCandies = max(bestCandies, eaten);
            aliceWeight += w[left];
            left++;
        }
        else if(aliceWeight < bobWeight){
            aliceWeight += w[left];
            left++;
        }
        else{
            bobWeight += w[right];
            right--;
        }
    }
    if(aliceWeight == bobWeight){
        int eaten = left + (n - 1 - right);
        bestCandies = max(bestCandies, eaten);
    }
    cout<< bestCandies << "\n";
    
}
return 0;
}
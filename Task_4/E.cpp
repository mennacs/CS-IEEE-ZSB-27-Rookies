#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    long long targetSum;
    cin>> n>> targetSum;
    vector<long long> arr(n);
    for(int i = 0; i < n; i++){
        cin>> arr[i];
    }
    int left = 0;
    long long currentSum = 0;
    long long ans = 0;
    for(int right = 0; right < n; right++){
        currentSum += arr[right];
        while(left <= right && currentSum > targetSum){
            currentSum -= arr[left];
            left++;
        }
        if(currentSum == targetSum){
            ans++;
        }
    }
    cout<< ans << "\n";
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    long long targetSum;
    cin>> n>> targetSum;
    vector<pair<long long, int>> items(n);
    for(int i = 0; i < n; i++){
        cin>> items[i].first;
        items[i].second = i+ 1;
    }
    sort(items.begin(), items.end());
    int left = 0;
    int right = n - 1;
    while(left < right){
        long long currentSum = items[left].first + items[right].first;
        if(currentSum == targetSum){
            cout<< items[left].second << " " << items[right].second << "\n";
            return 0;
        }
        else if(currentSum > targetSum){
            right --;
        }
        else{
            left++;
        }
    }
    cout<< "IMPOSSIBLE" << "\n";
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    long long t;
    cin>> n>> t;
    vector<long long> a(n);
    for(int i =0; i < n; i++){
        cin>> a[i];
    }
    int left = 0;
    long long currentSum = 0;
    int maxBooks = 0;
    for(int right = 0; right < n; right++){
        currentSum+= a[right];
        while(left <= right && currentSum > t){
            currentSum -= a[left];
            left++;
        }
        if(currentSum <= t){
            maxBooks = max(maxBooks, right - left + 1);
        }
    }
    cout<<maxBooks<< "\n";
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>> t;
    while (t--) {
        int n, k;
        cin>> n>> k;
        vector<int> a(n);
        vector<int> total(n+1,0);
        for(int i = 0; i<n; i++){
            cin>> a[i];
            total[a[i]]++;
        }
        bool check = true;
        vector<int> maxCheck(n+1, 0);
        for(int v = 1; v<=n; v++){
            if(total[v] % k != 0){
                check = false;
                break;
            }
            maxCheck[v] = total[v] / k;
        }
        if(!check){
            cout<< 0 << "\n";
            continue;
        }
        vector<int> counter(n+1, 0);
        int left = 0;
        long long awesome = 0;
        for(int right = 0; right <n; right++){
            int value = a[right];
            counter[value]++;
            while(counter[value] > maxCheck[value]){
                counter[a[left]]--;
                left++;
            }
            awesome += (right - left +1);
        }
        cout<< awesome << "\n";
    }
    return 0;
}
    
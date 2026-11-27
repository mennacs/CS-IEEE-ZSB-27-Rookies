// vector<long long> a(n);
// for(int i =0; i < n; i++){
//     cin>> a[i];
// }
// for(int i = 0; i< n; i++){
//     for(int j = i + 1; j < n; j++){
//         if(a[i] + a[j] == x){
//             cout<< i + 1 << " " <<  j + 1 << "\n";
//             return 0;
//         } 
//     }
// }
// cout<< "IMPOSSIBLE" << "\n";
// return 0;
#include <iostream>
#include <map>
using namespace std;
int main(){
    int n;
    long long x;
    cin>> n>> x;

    map<long long, int> m;

    for(int i = 1; i <= n; i++){
    long long y;
    cin>> y;

    long long remainder = x - y;
    if(m.count(remainder)){
        cout<< m[remainder] << " " << i << "\n";
        return 0;
    }
    m[y] = i;
    }
    cout<< "IMPOSSIBLE" << "\n";
    return 0;
}
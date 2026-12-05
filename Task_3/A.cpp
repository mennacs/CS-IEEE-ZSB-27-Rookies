#include <iostream>
using namespace std;
int main(){
    long long n, k;
    cin>> n>> k;
    long long l = 1, r = n;
    while(l< r){
        long long mid = l + (r - l) / 2;
        long long sum = 0;
        long long x = mid;
        while(x > 0){
            sum+= x;
            x/= k;
        }
        if(sum >= n){
            r = mid;
        }
        else{
            l = mid + 1;
        }
    }
    cout<< l << "\n";
    return 0;
}
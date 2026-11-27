#include <iostream>
#include <vector>
using namespace std;
int main(){
    long long n;
    cin>> n;
    long long sum = n * (n + 1) / 2;
    if(sum % 2 != 0){
        cout<< "NO" << "\n";
    }else{
    long long equalSum = sum / 2;
    vector<int> a, b;
    for(int i = n; i >= 1; i--){
        if(i <= equalSum){
            a.push_back(i);
            equalSum -= i;
        }else{
            b.push_back(i);
        }
    }
    cout<< "YES" << "\n";
    cout<< a.size() << "\n";
    for(int x : a){
        cout << x << " ";
    }
    cout<<"\n";
    cout<< b.size() << "\n";
    for(int x : b){
        cout << x << " ";
    }
    cout<< "\n";
}
    return 0;
}
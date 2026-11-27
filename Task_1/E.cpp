#include <iostream>
#include <vector>
#include <stack>
using namespace std;
int main(){
    int n;
    cin>> n;
    vector<int> a(n+1);
    for(int i = 1; i<= n; i++){
        cin>> a[i];
    }
    stack<int> s;
    for(int i = 1; i<= n; i++){
        while(!s.empty() && a[s.top()]>= a[i]){
            s.pop();
        }
        if(s.empty()){
            cout<< 0<< " ";
        }
        else{
            cout<<s.top()<< " ";
        }
        s.push(i);
    }
    return 0;
}
#include <iostream>
#include <vector>
using namespace std;
int main(){
    int X, N;
    cin>> X >> N;
    vector<int> w(N+1);
    for(int i = 1; i<=N; i++){
        cin>> w[i];
    }
    vector<bool> on(N+1, false);
    int Q;
    cin>> Q;
    int weight = X;
    for(int i =0; i< Q; i++){
        int p;
        cin>> p;
        if(on[p]){
            weight-=w[p];
            on[p] = false;
        }
        else{
            weight+= w[p];
            on[p] = true;
        }
        cout<< weight << "\n";
    }
    return 0;
}
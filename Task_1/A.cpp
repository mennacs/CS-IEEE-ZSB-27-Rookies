#include <iostream>
using namespace std;
int main(){
    string s;
    cin>> s;
    int maxLenght = 1;
    int counter = 1;
    for(int i = 1; i < s.size(); i++){
        if(s[i] == s[i-1]){
            counter++;
        }
        else{
            counter = 1;
        }
        if(counter > maxLenght){
            maxLenght = counter;
        }
    }
    cout<< maxLenght << "\n";
    return 0;
}
#include<iostream>

using namespace std;

int main(void){
    int n = 0;
    cin>>n;
    
    for(int i = 1; i <= n; i++){
        for(int j = n; j > i; j--){
            cout<<" ";
        }
        for(int k = 0; k < i; k++){
            cout<<"*";
        }
        cout<<endl;
    }
    
    return 0;
}
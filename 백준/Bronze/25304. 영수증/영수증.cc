#include<iostream>

using namespace std;

int main(void){
    int X = 0;
    cin >> X;
    
    int N = 0;
    cin >> N;
    
    int total = 0, a = 0, b = 0;
    
    for(int i = 0; i < N; i++){
        cin>>a>>b;
        total += a*b;
    }
    
    if(X == total)
        cout<<"Yes"<<endl;
    else
        cout<<"No"<<endl;
    
    return 0;
}
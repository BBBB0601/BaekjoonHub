#include<iostream>

using namespace std;

int main(void){
    int t = 0;
    
    cin>>t;
    
    int a[t], b[t];
    
    for(int i = 0; i < t; i++)
        cin>>a[i]>>b[i];
    
    for(int i = 0; i < t; i++)
        cout<<a[i]+b[i]<<endl;
    
    return 0;
}
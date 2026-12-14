#include<iostream>

using namespace std;

int main(void){
    int x = 0;
    
    cin>>x;
    
    for(int i = 1; i <= 9; i++)
        cout<<x<<" * "<<i<<" = "<<x*i<<endl;
    
    return 0;
}
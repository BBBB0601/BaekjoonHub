#include<iostream>

using namespace std;

int main(void){
    int att_book[30] = {0, };
    
    for(int i = 0; i < 28; i++){
        int att = 0;
        cin>>att;
        att_book[att-1]++;
    }
    
    for(int i = 0; i < 30; i++)
        if(att_book[i] == 0)
            cout<<i+1<<" ";
    
    return 0;
}
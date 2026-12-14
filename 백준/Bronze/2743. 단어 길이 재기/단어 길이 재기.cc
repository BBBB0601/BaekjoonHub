#include<iostream>

using namespace std;

int main(void){
    char arr[101] = "";
    cin>>arr;
    
    int length = 0;
    
    for(int i = 0; arr[i] != '\0'; i++)
        length++;
    
    cout<<length;
    
    return 0;
}
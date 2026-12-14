#include<iostream>

using namespace std;

int main(void){
    int t = 0;
    cin>>t;
    
    int *arr = (int*)malloc(sizeof(int) * t);
    for(int i = 0; i < t; i++)
        cin>>arr[i];
    
    int v = 0, count = 0;
    cin>>v;
    
    for(int i = 0; i < t; i++)
        if(arr[i] == v)
            count++;
    cout<<count<<endl;
    free(arr);
    
    return 0;
}
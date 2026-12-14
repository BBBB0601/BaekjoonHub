#include<iostream>

using namespace std;

int main(void){
    int arr[9] = {0,};
    
    for(int i = 0; i < 9; i++)
        cin>>arr[i];
    
    int max, count = 1;
    max=arr[0];
    
    for(int i = 0; i < 9; i++){
        if(max < arr[i])
            max = arr[i];
    }
    
    for(int i = 0; i < 9; i++){
        if(max == arr[i])
            break;
        else
            count++;
    }
    
    cout<<max<<endl<<count;
    
    return 0;
}
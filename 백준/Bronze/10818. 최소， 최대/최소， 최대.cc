#include<iostream>

using namespace std;

int main(void){
    int N = 0;
    cin>>N;
    
    int *arr = (int*)malloc(sizeof(int) * N);
    
    for(int i = 0; i < N; i++)
        cin>>arr[i];
    
    int max, min;
    
    max = arr[0];  min = arr[0];
    
    for(int i = 0; i < N; i++){
        if(arr[i] > max)
            max = arr[i];
        if(arr[i] < min)
            min = arr[i];
    }
    
    cout<<min<<" "<<max;
    
    free(arr);
    
    return 0;
}
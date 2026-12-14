#include<iostream>

using namespace std;

int main(void){
    int N = 0, M = 0;
    cin>>N>>M;
    
    int *arr=(int*)malloc(sizeof(int) * N);
    for(int i = 0; i < N; i++)
        arr[i] = 0;    //배열 값 0으로 초기화
    
    for(int l = 0; l < M; l++){
        int i = 0, j = 0, k = 0;
        cin>>i>>j>>k;
        i--; j--;
        for(;i <= j;i++)
            arr[i] = k;
    }
    
    for(int i = 0; i < N; i++)
        cout<<arr[i]<<" ";
    
    free(arr);
    return 0;
}
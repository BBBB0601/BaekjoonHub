#include<iostream>

using namespace std;

int main(void){
    int N = 0, M = 0;
    cin>>N>>M;
    
    int *arr = (int*)malloc(sizeof(int) * N);
    
    for(int i = 0; i < N; i++)
        arr[i] = i+1;    //바구니에 들어있는 공의 숫자 = 바구니의 번호
    
    for(int l = 0; l < M; l++){
        int i = 0, j = 0;
        cin>>i>>j;
        i--;  j--;
        int temp = 0;
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    
    for(int i = 0; i < N; i++)
        cout<<arr[i]<<" ";
    
    return 0;
}
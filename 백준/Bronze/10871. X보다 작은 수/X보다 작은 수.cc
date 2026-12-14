#include<iostream>

using namespace std;

int main(void){
    int N = 0, X = 0;
    cin>>N>>X;
    
    int *A = (int*)malloc(sizeof(int) * N);
    if(A == NULL)
        exit(1);
    
    for(int i = 0; i < N; i++)
        cin>>A[i];
    
    for(int i = 0; i < N; i++)
        if(A[i] < X)
            cout<<A[i]<<" ";
    
    free(A);
    
    return 0;
}
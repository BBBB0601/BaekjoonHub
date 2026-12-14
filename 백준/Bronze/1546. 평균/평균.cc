#include<iostream>

using namespace std;

int main(void){
    int N = 0;
    cin>>N;
    
    double *score = (double*)malloc(sizeof(double) * N);
    if(score == NULL)
        exit(1);
    
    for(int i = 0; i < N; i++)
        cin>>score[i];
    
    double max = score[0];
    for(int i = 0; i < N; i++)
        if(max < score[i])
            max = score[i];
    
    for(int i = 0; i < N; i++)
        score[i] = score[i]/max*100;
    
    double total = 0.0, average = 0.0;
    for(int i = 0; i < N; i++)
        total += score[i];
    average = total/N;
    
    cout<<average;
    
    free(score);
    
    return 0;
}
#include<iostream>
#include<cstring>

using namespace std;

int main(void){
    int T = 0;
    cin>>T;
    
    char str[10][1001];
    for(int i = 0; i < T; i++)
        cin>>str[i];
    
    char w[10][3];
    for(int i = 0; i < T; i++){
        w[i][0] = str[i][0];
        w[i][1] = str[i][strlen(str[i]) - 1];
        w[i][2] = '\0';
    }
    
    for(int i = 0; i < T; i++)
        cout<<w[i]<<endl;
    
    return 0;
}
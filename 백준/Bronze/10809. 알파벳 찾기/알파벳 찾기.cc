#include<iostream>
#include<cstring>

using namespace std;
//ascii  a -> 97

int main(void){
    char s[101] = "";
    cin>>s;
    
    int alphabet[26] = {0, };
    for(int i = 0; i < 26; i++)
        alphabet[i] = -1;
    
    for(int i = 0; i < strlen(s); i++){
        for(int j = 0; j < 26; j++){
            if(s[i] == (97 + j) && alphabet[j] == -1){
                alphabet[j]=i;
                break;
            }
        }
    }
    
    for(int i = 0; i < 26; i++)
        cout<<alphabet[i]<<" ";
    
    return 0;
}
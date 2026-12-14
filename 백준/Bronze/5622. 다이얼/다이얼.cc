#include<iostream>
#include<string>

using namespace std;
//1 -> 2s
//A = 65
int main(void){
    string word("");
    getline(cin, word);
    
    char alphabet[26] = {0, };
    for(int i = 0; i < word.length(); i++)
        alphabet[word[i]-65]++;
    
    int t = 0;
    for(int i = 0; i < word.length(); i++){
        if(word[i] >= 65 && word[i] < 68)
            t+=3;    //ABC
        else if(word[i] >= 68 && word[i] < 71)
            t+=4;    //DEF
        else if(word[i] >= 71 && word[i] < 74)
            t+=5;    //GHI
        else if(word[i] >= 74 && word[i] < 77)
            t+=6;    //JKL
        else if(word[i] >= 77 && word[i] < 80)
            t+=7;    //MNO
        else if(word[i] >= 80 && word[i] < 84)
            t+=8;    //PQRS
        else if(word[i] >= 84 && word[i] < 87)
            t+=9;    //TUV
        else
            t+=10;    //WXYZ
    }

    cout<<t;
    
    return 0;
}
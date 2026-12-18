#include <iostream>

using namespace std;

int main(void) {
    
    string str;
    cin >> str;
    
    for(int i = 0; i < (int)str.length(); i++)
        if(str[i] > 96)
            str[i] = str[i] - 32;
    
    cout << str;
    
    return 0;
}
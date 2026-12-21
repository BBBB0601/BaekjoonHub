#include <iostream>

using namespace std;

int main(void) {
    
    int bottle[6] = { 0, };

    for(int i = 0; i < 6; i++)    cin >> bottle[i];
    
    int rs = 0;
    for(const int &b : bottle)    rs += b * 5;
    
    cout << rs;
    
    return 0;
}
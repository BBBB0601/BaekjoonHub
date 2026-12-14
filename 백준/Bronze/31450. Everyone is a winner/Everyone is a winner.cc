#include <iostream>

using namespace std;

int main(void) {

    unsigned int M, K;    cin >> M >> K;
    
    if(M % K != 0)    cout << "No";
    else              cout << "Yes";
    
    return 0;
}
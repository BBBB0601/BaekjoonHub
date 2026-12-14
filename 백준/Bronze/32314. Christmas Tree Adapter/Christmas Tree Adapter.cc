#include <iostream>

using namespace std;

int main(void) {

    int A;    cin >> A;
    
    int W, V;    cin >> W >> V;
    
    if(A <= W / V)    cout << 1;
    else              cout << 0;
    
    return 0;
}
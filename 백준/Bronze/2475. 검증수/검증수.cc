#include <iostream>
using namespace std;

int main(void){
    
    int x1, x2, x3, x4, x5;
    cin >> x1 >> x2 >> x3 >> x4 >> x5;
    
    int rs = x1 * x1 + x2 * x2 + x3 * x3 + x4 * x4 + x5 * x5;
    
    if(rs != 0)
        cout << rs % 10;
    else
        cout << 0;
    
    return 0;
}
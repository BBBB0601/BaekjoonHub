#include <iostream>

using namespace std;

int main(void){
    
    int n, x;
    cin >> n >> x;
    
    cout << fixed;
    cout.precision(6);
    
    double ans = 100.0 / (100 - x);
    cout << (ans - 1) * 100;
    
    return 0;
}
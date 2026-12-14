#include <iostream>

using namespace std;

int main(void){
    
    long long int x, y;
    cin >> x >> y;
    
    if(x - y < 0)
        cout << -(x - y);
    else
        cout << x - y;
    
    return 0;
}
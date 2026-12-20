#include <iostream>

using namespace std;

int main(void) {
    
    int n;
    cin >> n;
    
    cout << n - (int)(n * 0.22) << " " << n - (int)(n * 0.2 * 0.22);
    
    return 0;
}
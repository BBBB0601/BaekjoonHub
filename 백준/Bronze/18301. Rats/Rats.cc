#include <iostream>
#include <cmath>

using namespace std;

int main(void) {

    int n1, n2, n12;
    cin >> n1 >> n2 >> n12;
    
    double result = ((n1 + 1) * (n2 + 1)) / (n12 + 1) - 1;

    cout << (int)(floor(result));

    return 0;
}
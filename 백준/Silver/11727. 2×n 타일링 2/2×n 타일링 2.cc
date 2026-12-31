#include <iostream>
#include <vector>

using std::cin;
using std::cout;
using std::vector;

int main(void) {

    int n = 0;
    cin >> n;

    vector<int> memo(n);
    if(n == 1) {
        cout << 1;
        return 0;
    } else if(n == 2) {
        cout << 3;
        return 0;
    } 
    
    memo[0] = 1;
    memo[1] = 3;

    for(int i = 2; i < n; i++) 
        memo[i] = (memo[i - 1] + memo[i - 2] * 2) % 10007;

    cout << memo[n - 1];

    return 0;
}
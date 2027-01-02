#include <iostream>
#include <vector>

using std::cin;
using std::cout;
using std::vector;

int main(void) {

    int n;
    cin >> n;
    
    vector<int> memo(n + 1, 0);
    int min = 10000;
    for(int i = 1; i <= n; i++) {
        
        for(int j = 1; j * j <= i; j++) min = memo[i - j * j] + 1 < min ? memo[i - j * j] + 1 : min;
        
        memo[i] = min;
        min = 10000;
    }

    cout << memo.back();
    
    return 0;
}
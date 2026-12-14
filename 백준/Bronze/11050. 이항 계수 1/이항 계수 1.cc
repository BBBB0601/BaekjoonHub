#include <iostream>

using namespace std;

int main(void){
    
    cin.tie(NULL);
    cout.sync_with_stdio(false);

    int N, K;
    cin >> N >> K;

    int rs = 1;

    // 1. N!
    for (int i = 1; i <= N; i++)
        rs *= i;
    
    // 2. N! / K!
    for (int i = 1; i <= K; i++)
        rs /= i;

    // 3. N! / K!(N - K)!
    for (int i = 1; i <= (N - K); i++)
        rs /= i;

    cout << rs;
    
    return 0;
}
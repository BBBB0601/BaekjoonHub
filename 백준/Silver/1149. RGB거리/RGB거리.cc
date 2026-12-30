#include <iostream>
#include <vector>
#include <algorithm>

using std::cin;
using std::cout;
using std::vector;
using std::min;

int main(void) {

    cin.tie(NULL);
    std::ios_base::sync_with_stdio(false);

    int n;
    cin >> n;

    vector<vector<int>> house(n, vector<int>(3));
    vector<vector<int>> dp(n, vector<int>(3, 0));

    for(int i = 0; i < n; i++)
        for(int j = 0; j < 3; j++)
            cin >> house[i][j];

    dp[0][0] = house[0][0];
    dp[0][1] = house[0][1];
    dp[0][2] = house[0][2];
    
    for(int i = 1; i < n; i++) {
        dp[i][0] += min(dp[i - 1][1], dp[i - 1][2]) + house[i][0];
        dp[i][1] += min(dp[i - 1][0], dp[i - 1][2]) + house[i][1];
        dp[i][2] += min(dp[i - 1][0], dp[i - 1][1]) + house[i][2];
    }

    cout << min({ dp[n - 1][0], dp[n - 1][1], dp[n - 1][2] });

    return 0;
}
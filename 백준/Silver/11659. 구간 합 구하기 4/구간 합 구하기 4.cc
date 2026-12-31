#include <iostream>
#include <vector>

using std::cin;
using std::cout;
using std::vector;

int main(void) {

    cin.tie(NULL);
    std::ios_base::sync_with_stdio(false);

    int n, m;
    cin >> n >> m;

    vector<int> arr(n), memo(n + 1, 0);
    int tmp;
    for(int i = 0; i < n; i++) {
        cin >> tmp;
        arr[i] = tmp;
        memo[i + 1] = memo[i] + tmp;
    }

    while(m-- > 0) {
        int i, j;
        cin >> i >> j;

        cout << memo[j] - memo[i - 1] << "\n";
    }

    return 0;
}
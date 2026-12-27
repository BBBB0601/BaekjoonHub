#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int n, m;
    cin >> n >> m;

    vector<int> tree(n);
    for(int i = 0; i < n; i++)  cin >> tree[i];

    sort(tree.begin(), tree.end());

    int left, right;
    left = 0;   right = tree.back();

    long long int mid = 0, sum = 0, ans = 0;
    while(left <= right) {
        mid = (left + right) / 2;

        for(const int &x : tree)    sum += x - mid > 0 ? x - mid : 0;

        if(sum >= m) {
            left = mid + 1;
            ans = mid;
        } else    right = mid - 1;

        sum = 0;
    }

    cout << ans;

    return 0;
}
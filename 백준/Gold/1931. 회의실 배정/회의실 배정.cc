#include <iostream>
#include <vector>
#include <algorithm>

using std::cin;
using std::cout;
using std::vector;
using std::sort;

int main(void) {

    cin.tie(NULL);
    std::ios_base::sync_with_stdio(false);

    int n;
    cin >> n;

    vector<vector<int>> meeting(n, vector<int>(2));

    for(int i = 0; i < n; i++) 
        cin >> meeting[i][0] >> meeting[i][1];

    sort(meeting.begin(), meeting.end(), [] (const vector<int> &x, const vector<int> &y) {
        if(x.back() != y.back())    return x.back() < y.back();
        return x.front() < y.front();
    });

    int cnt = 0, pre = 0;
    for(const vector<int> &x : meeting) {
        if(x.front() >= pre) {
            cnt++;
            pre = x.back();
        }
    }

    cout << cnt;

    return 0;
}
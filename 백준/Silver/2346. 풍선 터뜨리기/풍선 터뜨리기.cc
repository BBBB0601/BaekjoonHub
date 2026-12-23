#include <iostream>
#include <deque>
#include <utility>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int n;
    cin >> n;

    int tmp;
    deque<pair<int, int>> dq;
    for(int i = 0; i < n; i++) {
        cin >> tmp;
        dq.push_back({i + 1, tmp});
    }

    int mv;
    for(int i = 0; i < n; i++) {
        cout << dq.front().first << " ";
        mv = !dq.empty() ? dq.front().second : 0;
        dq.pop_front();
        if (dq.empty()) break;
        if(mv < 0) {
            for(int j = 0; j < -mv; j++) {
                dq.push_front(dq.back());
                dq.pop_back();
            }
        } else {
            for(int j = 0; j < mv - 1; j++) {
                dq.push_back(dq.front());
                dq.pop_front();
            }
        }
    }

    return 0;
}
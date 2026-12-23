#include <iostream>
#include <deque>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int n, m;
    cin >> n >> m;

    deque<int> dq;
    for(int i = 1; i <= n; i++)  dq.push_back(i);

    int tmp, rs = 0;
    for(int i = 0;  i < m; i++) {
        int index = 0;
        cin >> tmp;
        
        // 위치 찾기
        while(dq[index] != tmp && index < n) index++;

        // 좌/우 값 결정
        int dqSize = dq.size(); 
        int left = index;
        int right = dqSize - index;
        
        // 이동 연산 + 맨 앞 제거
        if(left <= right) {
            for(int j = 0; j < left; j++) {
                dq.push_back(dq.front());
                dq.pop_front();
            }
            dq.pop_front(); rs += left;
        } else {
            for(int j = 0; j < right; j++) {
                dq.push_front(dq.back());
                dq.pop_back();
            }
            dq.pop_front(); rs += right;
        }
    }

    cout << rs;

    return 0;
}
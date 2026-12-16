#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int cnt;
vector<int> stair;
vector<vector<int>> memo;

// cont = 이어서 올라간 횟수
// step = 현재 계단 위치
int NextStep(int cont, int step) {

    if(cont >= 3)               return -1000000000;
    if(step > cnt - 1)          return -1000000000;
    if(step == cnt - 1)         return stair[step];
    if(memo[step][cont] != -1)  return memo[step][cont];

    memo[step][cont] = max(NextStep(cont + 1, step + 1), NextStep(1, step + 2)) + stair[step];

    return memo[step][cont];
}

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    cin >> cnt;
    stair.resize(cnt);
    memo.assign(cnt, vector<int>(3, -1));

    for(int i = 0; i < cnt; i++)  cin >> stair[i];
    if(cnt == 1) {
        cout << stair[0];
        return 0;
    }

    cout << max(NextStep(1, 0), NextStep(1, 1));

    return 0;
}
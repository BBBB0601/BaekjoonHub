#include <iostream>
#include <vector>
#include <queue>
#include <utility>

using namespace std;

int main(void) { 

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int n, m;
    cin >> m >> n;

    vector<vector<int>> storage(n, vector<int>(m));
    vector<vector<int>> visited(n, vector<int>(m, -1));
    queue<pair<int, int>> search;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            int tmp;
            cin >> tmp;
            storage[i][j] = tmp;
            visited[i][j] = tmp;
            if(tmp == 1)    search.push({i, j});
        }
    }

    int dx[4] = { -1, 1, 0, 0 };
    int dy[4] = { 0, 0, 1, -1 };

    while(!search.empty()) {
        auto [x, y] = search.front();
        search.pop();

        for(int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(nx < 0 || ny < 0 || nx >= n || ny >= m)          continue;
            if(visited[nx][ny] >= 1 || storage[nx][ny] == -1)   continue;

            visited[nx][ny] = visited[x][y] + 1;
            search.push({nx, ny});
        }
    }

    int maxCnt = 0;

    for(const auto &y : visited) {
        for(const auto &x : y) {
            if(x == 0) {
                cout << -1;
                return 0;
            } 
            if(x > maxCnt)  maxCnt = x;
            // cout << x << " ";
        }
        // cout << "\n";
    }

    cout << maxCnt - 1;

    return 0;
}
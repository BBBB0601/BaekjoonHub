#include <iostream>
#include <vector>
#include <utility>
#include <queue>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> maze(n, vector<int>(m, 0));
    vector<vector<int>> dist(n, vector<int>(m, 0)); dist[0][0] = 1;
    vector<int> dx = { -1, 1, 0, 0 };
    vector<int> dy = { 0, 0, 1, -1 };

    for(int i = 0; i < n; i++) {
        string tmp;
        cin >> tmp;

        for(int j = 0; j < m; j++)  maze[i][j] = tmp[j] - '0';
    }

    queue<pair<int, int>> search;
    search.push({0, 0});
    
    while(!search.empty()) {

        auto [x, y] = search.front();
        search.pop();

        for(int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(nx < 0 || ny < 0 || nx >= n || ny >= m)  continue;
            if(maze[nx][ny] == 0 || dist[nx][ny] != 0)  continue;

            dist[nx][ny] = dist[x][y] + 1;
            search.push({nx, ny});
        }
    }

    cout << dist.back().back();

    return 0;
}
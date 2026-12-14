#include <iostream>
#include <utility>
#include <queue>
#include <vector>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int T;  cin >> T;

    while(T-- > 0) {
        
        priority_queue<int, vector<int>, less<int>> p;  
        vector<pair<int, bool>> print;

        int N, M;   cin >> N >> M;
        int tmp, order = 1;

        for(int i = 0; i < N; i++) {
            cin >> tmp;
            p.push(tmp);
            print.emplace_back(tmp, i == M);
        }

        vector<pair<int, bool>> rs;

        while(p.size() > 0) {
            while(p.top() != print.front().first) {
                print.push_back(print.front());
                print.erase(print.begin());
            }

            rs.emplace_back(print.front());
            p.pop(); print.erase(print.begin());
        }
        
        while(rs.size() > 0) {
            if(rs.front().second) {
                cout << order << '\n';
                break;
            }   order++;    rs.erase(rs.begin());
        }
    }

    return 0;
}
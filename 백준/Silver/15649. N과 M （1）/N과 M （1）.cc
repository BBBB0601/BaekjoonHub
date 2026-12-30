#include <iostream>
#include <vector>

using std::cin;
using std::cout;
using std::vector;

vector<bool> visited;
vector<int> arr;

void sequence(int num, int max) {

    if((int)arr.size() == max) {
        for(const auto &x : arr) {
            cout << x << ' ';
        }
        cout << "\n";
        return;
    }

    for(int i = 1; i <= num; i++) {
        if(visited[i - 1])  continue;
        arr.push_back(i);
        visited[i - 1] = true;
        sequence(num, max);
        arr.pop_back();
        visited[i - 1] = false;
    }

}

int main(void) {

    cin.tie(NULL);
    std::ios_base::sync_with_stdio(false);

    int n, m;
    cin >> n >> m;

    visited.assign(n, false);

    sequence(n, m);

    return 0;
}
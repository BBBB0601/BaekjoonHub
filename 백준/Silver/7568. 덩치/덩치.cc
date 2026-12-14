#include <iostream>
#include <vector>

using namespace std;

int main(void){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    vector<pair<int, int>> arr;
    for (int i = 0; i < N; i++) {
        int a, b;
        cin >> a >> b;

        arr.push_back({ a, b });
    }
    vector<int> r(N, 1);  //ranking = 순위

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (j == i)
                continue;
            else {
                if (arr[i].first < arr[j].first && arr[i].second < arr[j].second)
                    r[i]++;
            }
        }
    }

    for (auto x : r)
        cout << x << " ";
    
    return 0;
}
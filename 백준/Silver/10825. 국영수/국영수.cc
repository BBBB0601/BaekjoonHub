#include <iostream>
#include <algorithm>
#include <vector>
#include <utility>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int n;
    cin >> n;

    vector<pair<string, vector<int>>> score(n);

    int tmp;
    for(int i = 0; i < n; i++) {
        cin >> score[i].first;
        for(int j = 0; j < 3; j++) {
            cin >> tmp;
            score[i].second.push_back(tmp);
        }
    }

    sort(score.begin(), score.end(), [](const pair<string, vector<int>> &a, const pair<string, vector<int>> &b) {
        if(a.second[0] != b.second[0])  return a.second[0] > b.second[0];
        if(a.second[1] != b.second[1])  return a.second[1] < b.second[1];
        if(a.second[2] != b.second[2])  return a.second[2] > b.second[2];
        return a.first < b.first;
    });

    for(int i = 0; i < n; i++)  cout << score[i].first << "\n";

    return 0;
}
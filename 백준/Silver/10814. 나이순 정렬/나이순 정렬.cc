#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    vector<vector<string>> arr(201);
    for (int i = 0; i < N; i++) {
        int num;    string s;
        cin >> num >> s;

        arr[num].push_back(s);
    }

    for (int i = 0; i < 201; i++) {
        for (int j = 0; j < arr[i].size(); j++) {
            cout << i << " " << arr[i][j] << "\n";
        }
    }

    return 0;
}
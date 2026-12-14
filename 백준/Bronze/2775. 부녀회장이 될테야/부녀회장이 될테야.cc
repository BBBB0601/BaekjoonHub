#include<iostream>
#include<vector>

using namespace std;

int main(void){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;

    int k, n;
    for (int i = 0; i < T; i++) {
        cin >> k;
        cin >> n;

        vector<vector<int>> apt(k + 1, vector<int>(n, 0));
        for (int j = 0; j < n; j++)
            apt[0][j] = j + 1;

        for (int j = 1; j <= k; j++) {
            int tmp = 0;
            for (int l = 0; l < n; l++) {
                tmp += apt[j - 1][l];
                apt[j][l] += tmp;
            }

        }

        cout << apt[k][n - 1] << "\n";
    }
    
    return 0;
}
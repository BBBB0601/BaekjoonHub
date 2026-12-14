#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    
    cin.tie(NULL);
    cout.sync_with_stdio(false);
    
    int N;
    cin >> N;

    vector<vector<int>> c(N, vector<int>(2, 0));
    
    for (int i = 0; i < N; i++)
        cin >> c[i][0] >> c[i][1];

    sort(c.begin(), c.end());

    for (int i = 0; i < N; i++)
        cout << c[i][0] << " " << c[i][1] << "\n";
    
    return 0;
}
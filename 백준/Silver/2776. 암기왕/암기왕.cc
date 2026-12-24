#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int t;
    cin >> t;

    while(t-- > 0) {
        int n;
        cin >> n;

        vector<int> note1(n);
        for(int i = 0; i < n; i++)  cin >> note1[i];

        int m;
        cin >> m;
        
        vector<int> note2(m);
        for(int i = 0; i < m; i++)  cin >> note2[i];

        sort(note1.begin(), note1.end(), [](const int &a, const int &b) {
            return a < b;
        });

        for(int i = 0; i < m; i++) {
            auto it = lower_bound(note1.begin(), note1.end(), note2[i]);
            
            if(it == note1.end() || note2[i] != *it)   cout << "0\n";
            else                                       cout << "1\n";
        }
    }

    return 0;
}
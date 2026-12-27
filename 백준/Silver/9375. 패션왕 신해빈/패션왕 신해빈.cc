#include <iostream>
#include <unordered_map>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int t;
    cin >> t;

    while(t-- > 0) {

        int n;
        cin >> n;

        unordered_map<string, int> cloth;

        while(n-- > 0) {
            string tmp;
            cin >> tmp >> tmp;

            cloth[tmp]++;
        }

        int rs = 1;

        for(const auto &[key, val] : cloth)     rs *= val + 1;

        cout << rs - 1 << "\n";

    }

    return 0;
}
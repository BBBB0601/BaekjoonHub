#include <iostream>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int T;
    cin >> T;
    
    while(T-- > 0) {
        int g, c, e;
        cin >> g >> c >> e;

        int kiloPerCandy = g * 2 - 1;

        int targetCandy = e - c;

        if(targetCandy >= 0) {
            cout << targetCandy * kiloPerCandy << '\n';
        } else {
            cout << 0 << '\n';
        }
    }

    return 0;
}
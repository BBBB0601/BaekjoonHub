#include <iostream>

using namespace std;

int dynamic(int curr, int max) {
    if(curr > max)  return 0;
    if(curr == max) return 1;

    return dynamic(curr + 1, max)
         + dynamic(curr + 2, max)
         + dynamic(curr + 3, max);
}

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int t;
    cin >> t;

    while(t-- > 0) {
        int n;
        cin >> n;
        cout << dynamic(0, n) << "\n";
    }

    return 0;
}
#include <iostream>
#include <cmath>

using namespace std;

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cout.precision(12);

    int n;  cin >> n;

    double rs = 0;

    double tmp;
    while(n-- > 0) {
        cin >> tmp;
        rs += pow(tmp, 3);
    }

    cout << cbrt(rs);

    return 0;
}
#include<iostream>
#include<cmath>

using namespace std;

int main(void){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);
    cout << fixed;  cout.precision(0);

    const double sqrt_5 = sqrt(5);
    const double phi = (1 + sqrt_5) / 2;

    int T = 0;
    cin >> T;

    int n = 0;
    for (int i = 0; i < T; i++) {
        cin >> n;
        if (n == 0)
            cout << 1 << " " << 0 << '\n';
        else if (n == 1)
            cout << 0 << " " << 1 << '\n';
        else if (n == 2)
            cout << 1 << " " << 1 << '\n';
        else
            cout << (pow(phi, n - 1) - pow(1 - phi, n - 1)) / sqrt_5 <<
            " " << (pow(phi, n) - pow(1 - phi, n)) / sqrt_5 << '\n';
    }
    
    return 0;
}
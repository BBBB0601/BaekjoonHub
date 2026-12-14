#include<iostream>

using namespace std;

int main(void){
    int a1 = 0, a0 = 0;
    cin >> a1 >> a0;

    int c = 0;
    cin >> c;

    int n0 = 0;
    cin >> n0;

    if (a1 == c){
        if (a0 <= 0)
            cout << 1 << endl;
        else
            cout << 0 << endl;
    }
    else {
        long double px = -(long double)a0 / (a1 - c);
        if (n0 < px)
            cout << 0 << endl;
        else if (n0 == px) {
            if (a1 * (n0 - 1) + a0 > c * (n0 - 1))
                cout << 1 << endl;
            else
                cout << 0 << endl;
        }
        else {
            if (a1 * n0 + a0 <= c * n0)
                cout << 1 << endl;
            else
                cout << 0 << endl;
        }
    }
    
    return 0;
}
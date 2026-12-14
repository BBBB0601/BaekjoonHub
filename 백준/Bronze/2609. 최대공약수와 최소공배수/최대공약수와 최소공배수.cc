#include <iostream>

using namespace std;

int main(void){
    
    int x, y;
    cin >> x >> y;

    if (x == 1 || y == 1) {
        cout << 1 << endl << x * y;
        return 0;
    }

    int max = 1, min = 1;

    int tx = x, ty = y;

    // 최대 공약수
    for (int i = 2; i <= tx && i <= ty;) {
    
        if ((tx % i == 0) && (ty % i == 0)) {
            max *= i;
            tx /= i;    ty /= i;
            i = 2;
        }
        else
            i++;

    }

    // 최소 공배수
    min = max * tx * ty;

    cout << max << endl << min << endl;
    
    return 0;
}
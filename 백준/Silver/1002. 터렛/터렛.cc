#include<iostream>
#include<cmath>

using namespace std;

int main(void){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int x1 = 0, x2 = 0, y1 = 0, y2 = 0;
    int r1 = 0, r2 = 0;

    int T = 0;
    cin >> T;

    for (int i = 0; i < T; i++) {
        cin >> x1 >> y1 >> r1 >> x2 >> y2 >> r2;

        if (x1 == x2 && y1 == y2) {        //두 터렛의 좌표가 동일할 때
            if (r1 == r2)       //반지름의 길이가 같다면
                cout << -1 << '\n';
            else                //같지 않다면
                cout << 0 << '\n';
        }
        else {
            if (pow(x1 - x2, 2) + pow(y1 - y2, 2) == pow(r1 + r2, 2) || pow(x1 - x2, 2) + pow(y1 - y2, 2) == pow(abs(r1-r2), 2))
                cout << 1 << '\n';
            else if (pow(x1 - x2, 2) + pow(y1 - y2, 2) < pow(r1 + r2, 2) && !(pow(x1 - x2, 2) + pow(y1 - y2, 2) < pow(abs(r1 - r2), 2)))
                cout << 2 << '\n';
            else
                cout << 0 << '\n';
        }
    }
    
    return 0;
}
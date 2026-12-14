#include<iostream>

using namespace std;

int main(void){
	int a = 0, b = 0, c = 0, d = 0, e = 0, f = 0;
    cin >> a >> b >> c >> d >> e >> f;

    int x = 0, y = 0, isfound = 0;
    for (x = -999; x <= 999; x++) {
        for (y = -999; y <= 999; y++)
            if (a * x + b * y == c && d * x + e * y == f) {
                isfound = 1;
                break;
            }

        if (isfound)
            break;
    }

    cout << x << " " << y;
	
	return 0;
}
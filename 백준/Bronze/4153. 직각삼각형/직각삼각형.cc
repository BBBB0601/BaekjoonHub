#include <iostream>

#define SWAP(x, y, t) ( (t) = (x), (x) = (y), (y) = (t) )

using namespace std;

int main(void){
    int a, b, c, t;

    while(1) {
    
        cin >> a >> b >> c;

        if (a == 0 && b == 0 && c == 0)
            break;

        // a < b < c 순으로 배치
        if (a > b)
            SWAP(a, b, t);

        if (b > c)
            SWAP(b, c, t);

        if (c < a)
            SWAP(c, a, t);

        if (a > b)
            SWAP(a, b, t);

        if (a * a + b * b == c * c)
            cout << "right" << endl;
        else
            cout << "wrong" << endl;
    }
    
    return 0;
}
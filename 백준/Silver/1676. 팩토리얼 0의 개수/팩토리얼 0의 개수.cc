#include <iostream>
#include <cmath>

using namespace std;

int main(void){

    int n;
    cin >> n;

    int s5 = 0;

    for(int i = 5; i <= n; i += 5){
        int tmp = i;

        while (tmp / 5 != 0 && tmp % 5 == 0) {
            s5++;
            tmp /= 5;
        }
    }

    cout << s5;

    return 0;
}
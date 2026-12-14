#include <iostream>
using namespace std;

int main(void){
    int N = 0;
    int min = -1;
    cin >> N;

    if (N % 5 == 0) {
        cout << N / 5;
        return 0;
    }
    else {
        int divisor = 0;    //제수는 5
        while (divisor * 5 < N) {
            if ((N - (divisor * 5)) % 3 == 0) {
                min = divisor + ((N - divisor * 5) / 3);
            }
            divisor++;
        }
        cout << min;
    }
    return 0;
}
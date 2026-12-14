#include<iostream>
#include<cmath>

using namespace std;

/*
1 -> 1 1 1 1 1 1 1 1 1 1    -
2 -> 2 4 8 6 2 4 8 6 2 4    #
3 -> 3 9 7 1 3 9 7 1 3 9    #
4 -> 4 6 4 6 4 6 4 6 4 6    =
5 -> 5 5 5 5 5 5 5 5 5 5    -
6 -> 6 6 6 6 6 6 6 6 6 6    -
7 -> 7 9 3 1 7 9 3 1 7 9    #    
8 -> 8 4 2 6 8 4 2 6 8 4    #
9 -> 9 1 9 1 9 1 9 1 9 1    =
10 -> 10 10 10 ... 10 10    -
*/

int main(void) {
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int T = 0;
    cin >> T;

    int a = 0, b = 0;
    for (int i = 0; i < T; i++) {
        cin >> a >> b;

        int fst = a % 10;   //a의 일의 자리 숫자 저장

        if (a % 10 == 0)                              //숫자 자체가 10의 배수일 때
            cout << 10 << '\n';
        else {
            int time = b % 4;
            if (time == 0)
                time = 4;

            cout << (int)pow(a, time) % 10 << endl;
        }
    }

    return 0;
}
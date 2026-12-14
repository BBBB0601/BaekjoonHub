#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int main(void){
    
    string a, b, c;

    cin >> a;
    cin >> b;
    cin >> c;

    int ans = 0, increment = 0;

    if (a[0] - '0' < 10) {      // 첫 입력이 숫자라면
        int digit = a.length(); //자릿수
        int i = 0;
        while (digit > 0) {
            ans += (a[i++] - '0') * (pow(10, digit - 1));
            digit--;
        }
        increment = 3;
    }
    else if (b[0] - '0' < 10) {     //  두번째 입력이 숫자라면
        int digit = b.length(), i = 0; //자릿수
        while (digit > 0) {
            ans += (b[i++] - '0') * (pow(10, digit - 1));
            digit--;
        }
        increment = 2;
    }
    else {      // 첫 번째 입력과 두 번째 입력이 문자였다면, 세 번째 입력이 숫자임이 보증
        int digit = c.length(); //자릿수
        int i = 0;
        while (digit > 0) {
            ans += (c[i++] - '0') * (pow(10, digit - 1));
            digit--;
        }
        increment = 1;
    }

    ans += increment;

    if (ans % 3 == 0) {
        if (ans % 5 == 0)
            cout << "FizzBuzz";
        else
            cout << "Fizz";
    }
    else if (ans % 5 == 0)
        cout << "Buzz";
    else
        cout << ans;
    
    return 0;
}
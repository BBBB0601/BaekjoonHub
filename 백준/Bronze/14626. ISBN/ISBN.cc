#include <iostream>
#include <string>

using namespace std;

int main(void){
    
    string num;
    cin >> num;

    char c = '0';
    int sum = 0, damage = 0;        // damage = 훼손된 번호 위치
    for (int i = num.length() - 1; num.length() > 0; i--, num.pop_back()) {
    
        c = num[i];
        if (c != '*') {
            if (i % 2 == 0)
                sum += c - '0';
            else
                sum += (c - '0') * 3;
        }
        else {
            damage = i + 1;
        }

    }

    int result = 0;
    if (damage % 2 == 0) {
        for (int i = 1; i <= 9; i++) {
            if ((i * 3 + sum) % 10 == 0) {
                result = i;
                break;
            }
        }
    }
    else {
        result = 10 - (sum % 10);
    }

    cout << result % 10;
    
    return 0;
}
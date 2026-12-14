#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

int main(void){
    
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int L;
    cin >> L;

    vector<char> str(L + 1, 0);
    for (int i = 0; i < L; i++)
        cin >> str[i];

    unsigned long long int hash = 0, tmp = 1;      // hash = 답, tmp = 31의 제곱 % 1234567891을 담을 간이 변수
    for (int i = 0; i < L; i++) {
        
        for (int j = i; j > 0; j--) {   // { 31 ^ ( i - 1 ) } % 1234567891 계산
            tmp *= 31;
            tmp %= 1234567891;
        }

        hash += tmp * (str[i] - 'a' + 1);
        hash %= 1234567891;
        tmp = 1;
    }

    cout << hash;
    
    return 0;
}
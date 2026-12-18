#include <iostream>
#include <algorithm>

using namespace std;

string PlusBigInt(const string &s1, const string &s2) {
    
    string rs;

    int carry = 0;      // 올림수
    int d1 = 0, d2 = 0; // s1의 현재 자릿수, s2의 현재 자릿수

    int minDigit = min(s1.length(), s2.length());

    while(d1 < minDigit && d2 < minDigit) {
        int n1 = s1[s1.length() - 1 - d1++] - 48;
        int n2 = s2[s2.length() - 1 - d2++] - 48;

        rs.push_back(((n1 + n2 + carry) % 10) + 48);

        carry = n1 + n2 + carry >= 10 ? 1 : 0;
    }
    
    if(s1.length() > s2.length()){          // s1의 남은 자릿수를 집어넣기
        while(d1 < (int)s1.length()) {
            int tmp = s1[s1.length() - 1 - d1++] - 48;
            rs.push_back(((tmp + carry) % 10) + 48);
            carry = tmp + carry >= 10 ? 1 : 0;
        }
    }
    else if(s1.length() < s2.length()) {    // s2의 남은 자릿수를 집어넣기
        while(d2 < (int)s2.length()) {
            int tmp = s2[s2.length() - 1 - d2++] - 48;
            rs.push_back(((tmp + carry) % 10) + 48);
            carry = tmp + carry >= 10 ? 1 : 0;
        }
    } 

    if(carry == 1)  rs.push_back('1');
    reverse(rs.begin(), rs.end());

    return rs;
}

int main(void) {

    string a, b;

    cin >> a >> b;
    
    cout << PlusBigInt(a, b);

    return 0;
}
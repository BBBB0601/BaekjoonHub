#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int N = 0;
    cin >> N;

    if (N == 1) {
        cout << 666;
        return 0;
    }
    
    int count = 2;  //몇번째 종말의 수인지 카운트
    int doom = 1666, tmp_doom = doom; //2번째 종말 수부터 시작
    int digit = 3;  //10의 자리수, 2번째 종말 수가 1000이므로 3(10^3)
    int n1 = 0, n2 = 0, n3 = 0;

    while (1) {
        if (count == N) {
            cout << doom;
            return 0;
        }
        doom++;                   //count != N 이라면 doom을 1 증가시킴
        digit = static_cast<int>(log10(doom));      //doom 자리수 = log10(doom)

        for (int i = digit; i - 2 >= 0; i--) {
            tmp_doom = doom;
            n1 = tmp_doom / static_cast<int>(pow(10, i));       n1 %= 10;
            tmp_doom -= static_cast<int>(pow(10, i)) * n1;

            n2 = tmp_doom / static_cast<int>(pow(10, i - 1));   n2 %= 10;
            tmp_doom -= static_cast<int>(pow(10, i - 1)) * n2;

            n3 = tmp_doom / static_cast<int>(pow(10, i - 2));   n3 %= 10;

            if (n1 == 6 && n2 == 6 && n3 == 6) {
                count++;
                break;
            }
            else if (n2 != 6) {
                i--;
            }
            else if (n3 != 6) {
                i -= 2;
            }

        }

    }

    return 0;
}
#include<iostream>

using namespace std;

int main(void){
    int a = 0, b = 0, c = 0;
    cin >> a >> b >> c;
    
    if (a == b && b == c) {
        cout << a * 3;
        return 0;
    }
    
    if (a > b && a > c) {       //a가 최댓값
        if (a >= b + c)
            cout << 2 * (b + c) - 1;
        else
            cout << a + b + c;
    }
    else if (b > a && b > c) {  //b가 최댓값
        if (b >= a + c)
            cout << 2 * (a + c) - 1;
        else
            cout << a + b + c;
    }
    else if(c > a && c > b) {    //c가 최댓값
        if (c >= a + b)
            cout << 2 * (a + b) - 1;
        else
            cout << a + b + c;
    }
    else                         //두 변의 길이가 같을 때
        cout << a + b + c;

    return 0;
}
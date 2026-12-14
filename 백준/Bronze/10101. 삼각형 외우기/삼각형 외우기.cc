#include<iostream>

using namespace std;

int main(void){
    int a = 0, b = 0, c = 0;
    cin >> a;
    cin >> b;
    cin >> c;

    if (a + b + c != 180)
        cout << "Error";
    else if (a == b && b == c)
        cout << "Equilateral";
    else if (a == b || b == c || a == c)
        cout << "Isosceles";
    else
        cout << "Scalene";
    return 0;
}
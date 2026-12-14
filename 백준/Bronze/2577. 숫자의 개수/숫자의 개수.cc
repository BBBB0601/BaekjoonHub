#include <iostream>
using namespace std;

int main(void){
    
    int a, b, c;
    cin >> a >> b >> c;

    int d = a * b * c;
    int result[10] = { 0, };
    for (int i = 10; d % 10 != 0 || d / 10 != 0; d /= 10)
        result[d % 10]++;

    for (int i = 0; i < 10; i++)
        cout << result[i] << endl;
    
    return 0;
}
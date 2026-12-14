#include <iostream>

using namespace std;

int main(void){

    int x;
    cin >> x;

    int sy = (x + 1) / 100 + (x + 1) % 100;
    int year_count = x + 1;

    while(sy * sy != year_count && year_count <= 9999) {
        sy = (year_count + 1) / 100 + (year_count + 1) % 100;
        year_count++;
    }

    if(year_count >= 10000)
        cout << -1;
    else
        cout << year_count;

    return 0;
}
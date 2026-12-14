#include <iostream>

using namespace std;

int main(void){

    int d1, d2, d3;
    cin >> d1 >> d2 >> d3;

    if(
        (d1 + d2 - d3) <= 0 ||
        (d1 - d2 + d3) <= 0 ||
        (-d1 + d2 + d3) <= 0
    )
        cout << -1;
    else{
        cout << 1 << endl;
        cout << fixed;
        cout.precision(1);

        cout << (d1 + d2 - d3) / 2.0 << " ";
        cout << (d1 - d2 + d3) / 2.0 << " ";
        cout << (- d1 + d2 + d3) / 2.0;
    }


    return 0;
}
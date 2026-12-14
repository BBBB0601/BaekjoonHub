#include <iostream>

using namespace std;

int main(void){
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    //a = 1, b = 2, c = 3, d = 4
    for (int a = 1; a <= 100; a++) {

        for (int b = 2; b <= 98; b++) {

            for (int c = b + 1; c <= 99; c++) {

                for (int d = c + 1; d <= 100; d++) {

                    if (a * a * a == b * b * b + c * c * c + d * d * d)
                        cout << "Cube = " << a <<
                        ", Triple = (" << b << ',' << c << ',' << d << ')' << "\n";

                }

            }

        }

    }
    
    return 0;
}
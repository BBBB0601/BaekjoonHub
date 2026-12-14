#include<iostream>

using namespace std;
// ascii 0 -> 48
int main(void) {
    char num1[4] = "", num2[4] = "";
    cin >> num1 >> num2;

    char r_num1[4] = "", r_num2[4] = "";
    r_num1[3] = r_num2[3] = '\0';
    for (int i = 2; i >= 0; i--) {
        r_num1[i] = num1[2 - i];
        r_num2[i] = num2[2 - i];
    }

    int inum1 = 0, inum2 = 0;
    inum1 += (r_num1[0] - 48) * 100;  inum2 += (r_num2[0] - 48) * 100;
    inum1 += (r_num1[1] - 48) * 10;  inum2 += (r_num2[1] - 48) * 10;
    inum1 += r_num1[2] - 48;  inum2 += r_num2[2] - 48;

    if (inum1 > inum2)
        cout << inum1;
    else
        cout << inum2;

    return 0;
}
#include <iostream>

using namespace std;

int main(void) {

    int arr[8];
    bool isNine = false;
    for(int i = 0; i < 8; i++) {
        cin >> arr[i];
        if(arr[i] == 9) isNine = true;
    }

    if(isNine)  cout << 'F';
    else        cout << 'S';

    return 0;
}
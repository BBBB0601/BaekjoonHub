#include <iostream>
using namespace std;

int main(void){
    
    int arr[8] = { 0, };

    for (int i = 0; i < 8; i++)
        cin >> arr[i];

    int asc = 0, desc = 0;
    if (arr[0] == 1)
        asc = 1;
    else if (arr[0] == 8)
        desc = 8;
    else {
        cout << "mixed";
        return 0;
    }

    for (int i = 0; i < 7; i++) {
        if (arr[i] > arr[i + 1] && arr[i] - arr[i + 1] == 1)
            desc--;
        else if (arr[i] < arr[i + 1] && arr[i + 1] - arr[i] == 1)
            asc++;
        else {
            cout << "mixed";
            return 0;
        }
    }

    if (asc == 8)
        cout << "ascending";
    else
        cout << "descending";
    
    return 0;
}
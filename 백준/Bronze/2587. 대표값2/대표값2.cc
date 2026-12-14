#include <iostream>
using namespace std;

#define SWAP(x, y, t) ((t) = (x), (x) = (y), (y) = (t))

int main(void){
    int* arr = new int[5];
    int total = 0;

    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
        total += arr[i];
    }

    int temp = 0;
    for (int i = 5 - 1; i > 0; i--)
        for (int j = 0; j < i; j++)
            if (arr[j] > arr[j + 1])
                SWAP(arr[j], arr[j + 1], temp);

    cout << total / 5 << endl << arr[2];

    delete[] arr;
    
    return 0;
}
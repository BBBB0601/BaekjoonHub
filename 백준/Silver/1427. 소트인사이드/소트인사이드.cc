#include <iostream>
#include <cmath>
using namespace std;

#define SWAP(x, y, t) ( (t) = (x), (x) = (y), (y) = (t) )

int main(void){
    int N;
    cin >> N;

    if (!N) {
        cout << 0;
        return 0;
    }

    int digit = 0;  //자릿수
    digit = static_cast<int>(log10(N)) + 1;

    int* arr = new int[digit]();

    int tmp = digit;
    for (int i = 0; i < digit; i++) {
        if (N / static_cast<int>(pow(10, digit - i - 1)))
            arr[i] = N / static_cast<int>(pow(10, digit - i - 1));
        else
            arr[i] = 0;

        N -= static_cast<int>(pow(10, digit - i - 1)) * arr[i];
    }
    
    for (int i = digit - 1; i > 0; i--)
        for (int j = 0; j < i; j++)
            if (arr[j] < arr[j + 1])
                SWAP(arr[j], arr[j + 1], tmp);

    for (int i = 0; i < digit; i++)
        cout << arr[i];

    delete[] arr;
    
    return 0;
}
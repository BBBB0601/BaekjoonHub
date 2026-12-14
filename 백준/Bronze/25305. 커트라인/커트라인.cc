#include <iostream>
using namespace std;

#define SWAP(x, y, t) ( (t) = (x), (x) = (y), (y) = (t) )

int main(void){
    int N, k;
    cin >> N >> k;

    int* arr = new int[N];

    for (int i = 0; i < N; i++)
        cin >> arr[i];

    int temp = 0;
    for (int i = N - 1; i > 0; i--)
        for (int j = 0; j < i; j++)
            if (arr[j] < arr[j + 1])
                SWAP(arr[j], arr[j + 1], temp);

    cout << arr[k - 1];

    delete[] arr;
    return 0;
}
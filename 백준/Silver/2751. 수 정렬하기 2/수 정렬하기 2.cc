#include <iostream>
#include <algorithm>
using namespace std;

#define SWAP(x, y, t) ( (t) = (x), (x) = (y), (y) = (t) )

int main(void){
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int N;
    cin >> N;

    int* arr = new int[N];

    for (int i = 0; i < N; i++)
        cin >> arr[i];

    sort(arr, arr + N);

    for (int i = 0; i < N; i++)
        cout << arr[i] << '\n';

    delete[] arr;
    
    return 0;
}
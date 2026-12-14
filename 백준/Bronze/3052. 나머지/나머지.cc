#include<iostream>

using namespace std;

int main(void) {
    int arr[10] = { 0, };

    for (int i = 0; i < 10; i++)
        cin >> arr[i];

    for (int i = 0; i < 10; i++)
        arr[i] %= 42;

    int r[42] = { 0, }, count = 0;

    for (int i = 0; i < 10; i++)
        r[arr[i]]++;

    for (int i = 0; i < 42; i++)
        if (r[i] != 0)
            count++;

    cout << count << endl;

    return 0;
}
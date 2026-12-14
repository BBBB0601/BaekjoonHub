#include<iostream>
#include<cstring>

using namespace std;

int main(void) {
    int N = 0;
    cin >> N;

    char* numbers = (char*)malloc(sizeof(char) * N + 1);

    if (numbers == NULL)
        exit(1);

    for (int i = 0; i < N; i++)
        cin >> numbers[i];

    numbers[N] = '\0';

    int total = 0;
    for (int i = 0; i < N; i++)
        total += (int)numbers[i] - 48;

    cout << total;

    free(numbers);

    return 0;
}
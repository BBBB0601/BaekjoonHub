#include<iostream>

using namespace std;

int main(void) {
    int N = 0, M = 0;
    cin >> N >> M;

    int* basket = (int*)malloc(sizeof(int) * N);
    if (basket == NULL)
        exit(1);

    for (int i = 0; i < N; i++)
        basket[i] = i + 1;

    for (int k = 0; k < M; k++) {
        int i = 0, j = 0, limit = 0;
        cin >> i >> j;

        if (i == j)
            continue;
        else
            limit = (i + j) / 2 + 1;

        while(1){
            int temp = 0;
            temp = basket[i-1];
            basket[i-1] = basket[j-1];
            basket[j-1] = temp;
            i++; j--;
            if (i == limit)
                break;
        }
    }

    for (int i = 0; i < N; i++)
        cout << basket[i] << " ";

    free(basket);

    return 0;
}
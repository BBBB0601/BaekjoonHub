#include<iostream>

using namespace std;

int main(void) {
    int T = 0;

    cin >> T;

    int* result;
    result = (int*)malloc(sizeof(int) * T);

    if (result == NULL)
        return 0;

    int a = 0, b = 0;

    for (int i = 0; i < T; i++) {
        cin >> a >> b;
        result[i] = a + b;
    }

    for (int i = 0; i < T; i++)
        cout << "Case #" << i + 1 << ": " << result[i] << endl;

    free(result);

    return 0;
}
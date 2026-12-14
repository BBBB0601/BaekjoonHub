#include<iostream>

using namespace std;

int main(void) {
    int T = 0;

    cin >> T;

    int *a, *b, *result;
    result = (int*)malloc(sizeof(int) * T);
    a = (int*)malloc(sizeof(int) * T);
    b = (int*)malloc(sizeof(int) * T);
    
    if (result == NULL || a == NULL || b == NULL)
        exit(1); 

    for (int i = 0; i < T; i++) {
        cin >> a[i] >> b[i];
        result[i] = a[i] + b[i];
    }

    for (int i = 0; i < T; i++){
        cout << "Case #" << i + 1 << ": ";
        cout << a[i] << " + " << b[i] << " = " << result[i] << endl;
    }

    free(result);
    free(a);
    free(b);

    return 0;
}
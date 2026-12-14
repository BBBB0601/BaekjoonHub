#include<iostream>

using namespace std;

int main(void) {
    int t = 0;
    int* a, * b, * sum;
    a = (int*)malloc(sizeof(int) * 1);
    b = (int*)malloc(sizeof(int) * 1);
    sum = (int*)malloc(sizeof(int) * 1);

    if (!a || !b || !sum) {
        exit(1);
    }

    for (int i = 0; ; i++)
    {
        t++;
        cin >> a[i] >> b[i];
        sum[i] = a[i] + b[i];
        if (a[i] == 0 && b[i] == 0)
            break;
        else {
            a = (int*)realloc(a, sizeof(int) * (i + 2));
            b = (int*)realloc(b, sizeof(int) * (i + 2));
            sum = (int*)realloc(sum, sizeof(int) * (i + 2));
            if (!a || !b || !sum) {
                free(a);
                free(b);
                free(sum);
                exit(1);
            }
        }
    }

    for (int i = 0; i < t-1; i++) {
        cout << sum[i] << endl;
    }

    free(a);
    free(b);
    free(sum);

    return 0;
}
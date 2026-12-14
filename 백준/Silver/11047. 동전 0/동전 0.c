#include <stdio.h>
#include <stdlib.h>

int main(void) {

    int n, k;
    scanf("%d %d", &n, &k);

    int *money = (int*)malloc(sizeof(int) * n);

    for(int i = 0; i < n; i++)  scanf("%d", &money[i]);

    int count = 0;

    for(int i = n - 1; i >= 0; i--) {
        if(k / money[i] != 0) {
            count += k / money[i];
            k %= money[i];
        }
    }

    printf("%d", count);

    free(money);

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int* memo;

void CalcMinimum(int n, int count) {
    if(memo[0] != -1 && memo[0] < count)   return;
    if(n > 1) {
        if(n % 3 == 0) {
            if(memo[(n / 3) - 1] > count + 1 || memo[(n / 3) - 1] == -1)
                memo[(n / 3) - 1] = count + 1;
            CalcMinimum(n / 3, count + 1);
        }
        if(n % 2 == 0) {
            if(memo[(n / 2) - 1] > count + 1 || memo[(n / 2) - 1] == -1)
                memo[(n / 2) - 1] = count + 1;
            CalcMinimum(n / 2, count + 1);
        }
        if(memo[n - 1 - 1] > count + 1 || memo[n - 1 - 1] == -1)
                memo[n - 1 - 1] = count + 1;
        CalcMinimum(n - 1, count + 1);
    }
}

int main(void) {

    int n = 0;
    scanf("%d", &n);

    if(n == 1){
        printf("0");
        return 0;
    }

    memo = (int*)malloc(sizeof(int) * n);
    memset(memo, -1, sizeof(int) * n);

    CalcMinimum(n, 0);

    printf("%d", memo[0]);

    free(memo);

    return 0;
}
#include <stdio.h>

int main(void) {
    int n, f;
    scanf("%d %d", &n, &f);
    int rs = ((n / 100) * 100) % f == 0 ? 0 : ((((n / 100) * 100) / f) * f + f) % 100;
    printf("%02d", rs);
    return 0;
}
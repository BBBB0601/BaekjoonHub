#include <stdio.h>

int main(void) {
    
    long long int a, b;
    scanf("%lld %lld", &a, &b);
    
    long long int rs = (a + b) * (a - b);
    printf("%lld", rs);
    
    return 0;
}
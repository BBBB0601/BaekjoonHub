#include <stdio.h>

int main(void) {
    
    int t;
    scanf("%d", &t);
    
    long long int x, y;
    while(t-- > 0) {
        scanf("%lld %lld", &x, &y);
        printf("%lld\n", x + y);
    }
    
    return 0;
}
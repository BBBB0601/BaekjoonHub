#include <stdio.h>

int main(void) {
    
    int N = 0;
    scanf("%d", &N);
    
    if(N == 0) {
        printf("1");
        return 0;
    }
    
    unsigned long long rs = 1;
    
    while(N > 0)    rs *= N--;
    
    printf("%d", rs);
    
    return 0;
}
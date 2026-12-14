#include <stdio.h>

int main(void) {
    
    int N = 0;
    scanf("%d", &N);
    
    int tmp = N;
    int cycle = 0;
    do {
        int digit1 = (tmp / 10 + tmp % 10) % 10;
        int digit10 = (tmp % 10) * 10;
        tmp = digit10 + digit1;
        
        cycle++;
    } while(tmp != N);
    
    printf("%d", cycle);
        
    return 0;
}
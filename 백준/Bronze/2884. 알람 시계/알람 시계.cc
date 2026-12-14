#include<stdio.h>

int main(void){
    int h = 0, m = 0, total = 0;
    
    scanf("%d %d", &h, &m);
    
    total = h*60 + m - 45;
    
    if(total < 0)
        total += 24*60;
    
    h = total / 60;
    m = total % 60;
    
    printf("%d %d", h, m);
    
    return 0;
}
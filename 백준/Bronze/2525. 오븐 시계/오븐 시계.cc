#include<stdio.h>

int main(void){
    int h = 0, m = 0;
    scanf("%d %d",&h, &m);
    
    int c = 0;
    scanf("%d", &c);
    
    int total = 0;
    total = h*60 + m + c;
    if(total >= 24*60)
        total -= 24*60;
    
    h = total/60;
    m = total%60;
    
    printf("%d %d", h, m);
    
    return 0;
}
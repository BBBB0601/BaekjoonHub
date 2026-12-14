#include<stdio.h>

int main(void){
    int d1 = 0, d2 = 0, d3 = 0;
    
    scanf("%d %d %d", &d1, &d2, &d3);
    
    int prize = 0;
    if(d1 == d2 && d2 == d3)
        prize = 10000 + d1 * 1000;
    else if(d1 == d2)
        prize = 1000 + d1 * 100;
    else if(d2 == d3)
        prize = 1000 + d2 * 100;
    else if(d1 == d3)
        prize = 1000 + d1 * 100;
    else{
        if(d1 > d2 && d1 > d3)
            prize = d1 * 100;
        else if(d2 > d1 && d2 > d3)
            prize = d2 * 100;
        else
            prize = d3 * 100;
    }
    
    printf("%d", prize);
    
    return 0;
}
#include <stdio.h>

int main(void) {
    
    int l;
    scanf("%d", &l);
    
    int rs = l / 5;
    if(l % 5 != 0)    rs++;
    
    printf("%d", rs);
    
    return 0;
}
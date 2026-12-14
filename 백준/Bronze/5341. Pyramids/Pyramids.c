#include <stdio.h>

int main(void) {
    
    int b = 0;
    
    scanf("%d", &b);
    
    while(b != 0) {
        
        int rs = 0;
        for(int i = 1; i <= b; i++)    rs += i;
        printf("%d\n", rs);
        
        scanf("%d", &b);
    }
    
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    
    int n;
    char *s = (char*)malloc(sizeof(char) * n);
    
    scanf("%d %s", &n, s);
    
    int rs = 0;
    
    for(int i = 0; i < n; i++)
        if(s[i] == 'a' || 
           s[i] == 'i' ||
           s[i] == 'u' ||
           s[i] == 'e' ||
           s[i] == 'o')
            rs++;

    printf("%d", rs);
    
    free(s);
        
    return 0;
}
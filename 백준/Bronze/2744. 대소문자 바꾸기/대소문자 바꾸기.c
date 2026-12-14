#include <stdio.h>

int main(void) {
    
    char str[101];
    scanf("%s", str);
    
    int index = 0;
    while(str[index] != '\0') {
        if(str[index] < 97)    str[index] += 32;
        else                   str[index] -= 32;
        index++;
    }

    printf("%s", str);
    
    return 0;
}
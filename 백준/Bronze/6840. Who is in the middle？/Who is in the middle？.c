#include <stdio.h>

int main(void) {
    
    int bowls[3];
    
    for(int i = 0; i < 3; i++)    scanf("%d", &bowls[i]);
    
    for(int i = 2; i > 0; i--) {
        for(int j = 0; j < i; j++) {
            if(bowls[j] > bowls[j + 1]) {
                int tmp = bowls[j];
                bowls[j] = bowls[j + 1];
                bowls[j + 1] = tmp;
            }
        }
    }   
    
    printf("%d", bowls[1]);
    
    return 0;
}
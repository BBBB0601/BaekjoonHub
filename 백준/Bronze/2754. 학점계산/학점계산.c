#include <stdio.h>

int main(void) {
    
    char grade[2];
    scanf("%s", grade);
    
    float rs = 0;
    if(grade[0] == 'A')        rs += 4;
    else if(grade[0] == 'B')   rs += 3;
    else if(grade[0] == 'C')   rs += 2;
    else if(grade[0] == 'D')   rs += 1;
    else if(grade[0] == 'F') {
        printf("0.0");
        return 0;
    }
    
    if(grade[1] == '+')       rs += 0.3;
    else if(grade[1] == '-')  rs -= 0.3;
    
    printf("%.1f", rs);
    
    return 0;
}
#include <stdio.h>
#include <string.h>

int main(void) {

    int N = 0;
    scanf("%d", &N);

    // STRAWBERRY | BANANA | LIME | PLUM 순
    int fruit[4] = { 0, 0, 0, 0 };
  
    while(N-- > 0) {
        char str[11];
        scanf("%s", str);

        int X = 0;
        scanf("%d", &X);

        if(strcmp(str, "STRAWBERRY") == 0)    fruit[0] += X;
        else if(strcmp(str, "BANANA") == 0)   fruit[1] += X;
        else if(strcmp(str, "LIME") == 0)     fruit[2] += X;
        else if(strcmp(str, "PLUM") == 0)     fruit[3] += X;
    }

    int bell = 0;

    for(int i = 0; i < 4; i++) {
        if(fruit[i] == 5) {
            bell = 1;
            break;
        }
    }

    if(bell)    printf("YES");
    else        printf("NO");
  
    return 0;
}

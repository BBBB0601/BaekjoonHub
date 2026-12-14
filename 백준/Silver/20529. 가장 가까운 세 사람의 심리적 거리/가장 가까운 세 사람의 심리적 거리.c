#include <stdio.h>
#include <string.h>

int Diffmbti(const char *m1, const char *m2) {
    int rs = 4;
    if(strcmp(m1, m2) == 0)    return 0;

    if(m1[0] == m2[0])   rs--;
    if(m1[1] == m2[1])   rs--;
    if(m1[2] == m2[2])   rs--;
    if(m1[3] == m2[3])   rs--;

    return rs;
}

int main(void) {

    int T = 0;
    scanf("%d", &T);

    while(T-- > 0) {
        int N = 0;
        scanf("%d", &N);
      
        char (*mbti)[5] = (char*)malloc(sizeof(char[5]) * N);
        for(int i = 0; i < N; i++)
            scanf("%s", mbti[i]);

        if(N >= 48) {
          printf("0\n");
          free(mbti);
          continue;
        }
        
        int min = 100000;

        for(int i = 0; i < N - 2; i++) {
            for(int j = i + 1; j < N - 1; j++) {
                for(int k = j + 1; k < N; k++) {
                    int diff = 0;
                    diff += Diffmbti(mbti[i], mbti[j]);
                    diff += Diffmbti(mbti[j], mbti[k]);
                    diff += Diffmbti(mbti[k], mbti[i]);
                    if(min > diff)  min = diff;
                    if(min == 0)    break;
                }
            }
        }

        printf("%d\n", min);
      
        free(mbti);
    }
  
    return 0;
}

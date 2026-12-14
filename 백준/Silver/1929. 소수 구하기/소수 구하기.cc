#include <iostream>
#include <cmath>

using namespace std;

int main(void){

  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int m, n;
  cin >> m >> n;

  for (int i = m; i <= n; i += 2) {
    
      bool isPrime = true;

      // i가 1 또는 2 일때 예외 처리
      if(i == 1) {        // 1은 소수도 합성수도 아니므로 제외
          i--;
          continue;
      }
    
      if (i == 2) {   // 2는 소수에서 유일한 짝수이므로 제외
          cout << i << "\n";
          i--;    continue;
      }

      // 3은 가장 작은 홀수 소수이고, 소수 판정을 최소 3부터 실행하므로 제외
      if (i == 3) {
          cout << i << "\n";
          continue;
      }

      if (i % 2 == 0) {    // 짝수라면
          i--;        // 다음으로 판정할 수를 홀수로 변경
          continue;   // 스킵
      }

      if (i % 3 == 0)   // 3의 배수라면 스킵
          continue;

    	// i가 3 이상일 때, 소수 판정
    	for (int j = 3, triple = 0; j <= (int)sqrt(i); j += 2, triple++) {
    		if (triple == 3) {  // j가 3의 배수라면
    			triple = 0;
    			continue;       // 스킵
        	}
            else if (i % j == 0) {       // 만약 i가 j로 나누어 떨어진다면
              isPrime = false;    // 소수가 아님
              break;              // 소수 판정 종료
            }

    	}

      if (isPrime)
          cout << i << "\n";
    
  }
  
  return 0;
}
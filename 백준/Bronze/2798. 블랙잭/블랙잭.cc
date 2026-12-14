#include<iostream>

using namespace std;

int main(void){
    int N = 0, M = 0;

    cin >> N >> M;

    int* card = new int[N];
    for (int i = 0; i < N; i++)
        cin >> card[i];

    if (N == 3) {       //카드 갯수가 3개라면 합을 출력하고 바로 종료
        cout << card[0] + card[1] + card[2];
        delete[] card;
        return 0;
    }

/*
 
1. 첫 번째 자리 = x, 두 번째 자리 = y, 세 번째 자리 = z라 하자
2. x + y + z <= M 인지 확인, 참일 때만 max = x + y + z 실행
3. 이후 z를 오른쪽으로 한칸 이동.
3-1. 만약 z가 끝에 도달했다면 y를 오른쪽으로 한칸 이동 후 z를 y 오른편에 붙임
3-2. 만약 z가 끝에 도달했으며 y가 그 뒤에 붙어있을 경우 x를 한칸 오른편으로 이동 후 y와 z를 x옆에 붙임
4. x + y + z 값이 M과 동일하다면 반복문을 탈출하고, 아닐 경우 반복

N = 카드의 개수 = 배열의 길이
M = 최대 값 = max

*/

    int max = 0;
    int x = 0, y = 1, z = 2;        
    for (int i = 0; i < (N * (N - 1) * (N - 2)) / 6; i++) {
    
        if (card[x] + card[y] + card[z] <= M && card[x] + card[y] + card[z] > max)
            max = card[x] + card[y] + card[z];
        //세 카드의 합 <= M and 세 카드의 합 > 기존의 카드의 합보다 큰지 성립 여부 확인


        if (max == M)               //세 카드의 합 == M 일 경우 반복문 탈출
            break;


        if (z < N - 1)       //z가 배열의 끝자락이 아니라면
            z++;                //z를 오른쪽으로 한칸 이동
        else {                  //z가 배열의 끝자락이라면

            if (y < N - 2) {   //y가 배열의 끝에서 2번째인지 검사, 아니라면
                y++;
                z = y + 1;      //y를 한칸 이동 후 바로 뒤에 z배치                                
            }
            else {              //y가 배열의 끝에서 2번째라면
                x++;
                y = x + 1;
                z = y + 1;      //x를 한칸 옮긴 후 x뒤에 y를, y뒤에 z를 배치
            }
        }
    }

    cout << max;    //세 카드의 최대 합 값을 출력

    delete[] card;
    return 0;
}
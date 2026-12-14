#include <iostream>
using namespace std;

#define SWAP(x, y, t) ( (t) = (x), (x) = (y), (y) = (t) )

int main(void){

    int N = 0, M = 0;
    cin >> N >> M;

    // 2차원 동적 할당
    char** chess = new char* [N];
    for (int i = 0; i < N; i++)
        chess[i] = new char[M];

    // 기존에 색칠된 체스판
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            cin >> chess[i][j];

    int min = 32;   //8x8 내에서 최악의 경우 8*4=32
    char block[2];  // 첫 시작 색과 두 번째 색을 저장할 "블럭"
    char block_temp = 0;

    for (int i = 0, temp = 0; i <= (N - 8); i++) {

        //보드 WB 판단 시작
        for (int j = 0; j <= (M - 8); j++) {       //i와 j는 전체 보드의 어디서부터 WB판단을 시작할지 알려주는 변수다. [i - 8][j - 8]

            //판단 시작 전에 block 초기화
            for (int b = 0; b <= 1; b++) {
                if (!b) {
                    block[0] = 'B';
                    block[1] = 'W';
                }
                else {
                    block[0] = 'W';
                    block[1] = 'B';
                }

                // 보드 내의 8x8 반경 판단 시작
                for (int k = 0; k < 8; k++) {

                    for (int l = 0; l < 8; l += 2) {        // 2번 수행

                        if (block[0] != chess[i + k][j + l])
                            temp++;

                        if (block[1] != chess[i + k][j + l + 1])
                            temp++;

                    }

                    SWAP(block[0], block[1], block_temp);   // 3번 수행

                }

                if (temp < min) //만약 임시 값 temp가 min보다 더 작은 변경 횟수를 가졌다면
                    min = temp;
            
                temp = 0;       // 변경 횟수를 저장하는 임시 변수, 항상 반복문 재시작 시 0으로 초기화

            }

        }

    }

    cout << min;

    // 동적 할당 해제
    for (int i = 0; i < N; i++)
        delete[] chess[i];

    delete[] chess;
    
    return 0;
}
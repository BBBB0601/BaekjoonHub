#include<iostream>

using namespace std;

int main(void) {
	int X = 0;
	cin >> X;

	bool isreversed = true;
	int change = 3, iv = 3;		//iv = 증가치
	int numer = 1, denom = 2;	//numer = 분자, denom = 분모
	if (X == 1) {
		denom = 1;
	}
	else if (X == 2) {
		denom = 2;
	}
	
	for (int i = 2; i < X; i++) {
		//분모와 분자가 가변되는 방식이 바뀌는 지점을 확인
		if (change == i) {
			//분모와 분자의 더하는 규칙이 정방향인지 역방향인지 확인, 분모가 늘어나는 방향이 정방향
			if (isreversed) {	//역방향이였다면 다음부터는 정방향이므로
				isreversed = false;	//정방향으로 전환
				numer++;		//역방향 -> 정방향의 경우 분자가 증가
			}
			else {			//반대라면
				isreversed = true;	//역방향으로 전환
				denom++;		//정방향 -> 역방향의 경우 분모가 증가 
			}
			change += iv;	//특정 규칙을 보이는 라인 갯수를 증가치만큼 증가
			iv++;		//증가치 iv를 1 증가
			continue;		//밑에 있는 과정 스킵
		}
		else {
			if (isreversed) {
				numer++;
				denom--;
			}
			else {
				numer--;
				denom++;
			}

		}
	}
	
	cout << numer << '/' << denom;

	return 0;
}
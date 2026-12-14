#include<iostream>
#include<cstring>

using namespace std;

int main(void) {
	int N = 0, B = 0;
	cin >> N >> B;

	char r_notation[1000] = { 0, };	//거꾸로 써진 진법 변환된 숫자
	int temp = N, i = 0;
	do {
		if (B > 10) {
			if (temp % B >= 0 && temp % B <= 9)
				r_notation[i] = 48 + temp % B;
			else
				r_notation[i] = 55 + temp % B;
		}
		else
			r_notation[i] = 48 + temp % B;
		temp /= B;	i++;
	
	} while (temp != 0);

	char notation[1000] = { 0, };
	for (int i = 0; i < strlen(r_notation); i++) {
		notation[i] = r_notation[strlen(r_notation) - i - 1];
	}
	
	cout << notation;

	return 0;
}
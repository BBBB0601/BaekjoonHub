#include<iostream>

using namespace std;

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int N = 0;
	cin >> N;

	if (N == 1)
		return 0;

	int p_num = 2;
	while (1) {
		if (N % p_num == 0) {	//현재 소수값으로 소인수분해가 되는 상태
			N /= p_num;
			cout << p_num << '\n';
			if (N == 1)
				break;
		}
		else {		//현재 소수값으로 소인수분해가 안되는 상태
			if (p_num == 2)
				p_num++;
			else
				p_num += 2;
		}
	}

	return 0;
}
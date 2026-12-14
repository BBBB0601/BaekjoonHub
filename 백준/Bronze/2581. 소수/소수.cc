#include<iostream>

using namespace std;

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int M = 0, N = 0;
	cin >> M;
	cin >> N;

	if (M % 2 == 0 && M != 2)
		M++;

	int sum = 0, min = N, checked = 0;
	for (int i = M; i <= N; ) {
		if (i == 0 || i == 1) {		//0과 1은 소수가 아님
			i++;
			continue;
		}
		else if (i == 2 || i == 3) {	//2와 3은 소수, 미리 예외처리
			sum += i;
			if (min > i)
				min = i;
			i++;
		}
		else if (i % 2 == 0) {
			i++;
			continue;
		}
		else {
			for (int j = 3, t = 0; ; j += 2, t++) {
				if (t == 3) {
					t = 0;
					continue;
				}
				else if (i % j == 0) {
					checked++;
				}
				if (j * j > i)
					break;
			}
			if (checked > 0) {
				i += 2;
				checked = 0;
			}
			else {
				sum += i;
				if (min > i)
					min = i;
				i += 2;
			}
		}
	}
	if (sum == 0)
		cout << -1;
	else
		cout << sum << '\n' << min << '\n';

	return 0;
}
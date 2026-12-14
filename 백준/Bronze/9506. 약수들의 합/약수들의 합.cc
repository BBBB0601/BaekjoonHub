#include<iostream>

using namespace std;

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int n = 0;

	while(cin >> n && n != -1){
		int divisor[100000] = { 0, };
		for (int i = 1, j = 0; i <= n; i++)
			if (n % i == 0)
				divisor[j++] = i;

		int sum = 0;
		for (int i = 0; divisor[i] != 0 && divisor[i] != n; i++)
			sum += divisor[i];

		if (n == sum) {
			cout << n << " = ";
			for (int i = 0; divisor[i] != 0 && divisor[i] != n; i++) {
				cout << divisor[i];
				if (divisor[i + 1] == n)
					break;
				cout << " + ";
			}
			cout << '\n';
		}
		else {
			cout << n << " is NOT perfect." << '\n';
		}
	}

	return 0;
}
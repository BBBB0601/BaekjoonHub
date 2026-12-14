#include<iostream>
#include<cmath>

using namespace std;

int main(void) {
	int N = 0;
	cin >> N;

	for (int i = 1; i <= N; i++) {		//상~중
		for (int k = 1; k <= N - i; k++)
			cout << " ";
		
		for (int j = 1; j <= 2 * i - 1; j++)
			cout << "*";

		cout << endl;
	}

	for (int i = N - 1; i > 0; i--) {		//중단을 뺀 하단
		for (int k = N - i; k > 0; k--)
			cout << " ";

		for (int j = 2 * i - 1; j > 0; j--)
			cout << "*";

		cout << endl;
	}

	return 0;
}
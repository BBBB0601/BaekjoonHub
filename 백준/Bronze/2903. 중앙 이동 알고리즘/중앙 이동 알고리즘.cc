#include<iostream>
#include<cmath>

using namespace std;

int main(void) {
	int N = 0;
	cin >> N;

	int value = 4;
	for (int i = 0; i < N; i++) {
		value = pow(2 * sqrt(value) - 1, 2);
	}

	cout << value;

	return 0;
}
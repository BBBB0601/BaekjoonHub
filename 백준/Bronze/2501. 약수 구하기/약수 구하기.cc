#include<iostream>

using namespace std;

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int N = 0, K = 0;

	cin >> N >> K;

	int divisor[10000] = { 0, };
	for (int i = 1, j = 0; i <= N; i++)
		if (N % i == 0) 
			divisor[j++] = i;

	cout << divisor[K - 1];

	return 0; 

}
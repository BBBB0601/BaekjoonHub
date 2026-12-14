#include<iostream>
#include<cstring>
#include<cmath>

using namespace std;

int main(void) {
	char N[100] = "";
	int B = 0;
	cin >> N >> B;

	long long decimal = 0;
	for (long long i = 0; i < strlen(N); i++) {
		if (N[strlen(N) - i - 1] >= 48 && N[strlen(N) - i - 1] <= 57)
			decimal += (N[strlen(N) - i - 1] - 48) * pow(B, i);
		else
			decimal += (10 + N[strlen(N) - i - 1] - 65) * pow(B, i);
	}

	cout << decimal;

	return 0;
}
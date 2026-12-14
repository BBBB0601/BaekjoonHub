#include<iostream>

using namespace std;

/*
quater	$0.25	->	25
dime	$0.1	->	10
nickel	$0.05	->	5
penny	$0.01	->	1
*/

const int QUATER = 25;
const int DIME = 10;
const int NICKEL = 5;
const int PENNY = 1;

int main(void) {
	int T = 0;
	cin >> T;

	int* C = (int*)malloc(sizeof(int) * T);
	if (C == NULL)
		exit(1);

	for (int i = 0; i < T; i++)
		cin >> C[i];

	for (int i = 0; i < T; i++) {
		int q = 0, d = 0, n = 0, p = 0;
		q = C[i] / QUATER;
		C[i] %= QUATER;
		d = C[i] / DIME;
		C[i] %= DIME;
		n = C[i] / NICKEL;
		C[i] %= NICKEL;
		p = C[i] % NICKEL;
		cout << q << " " << d << " " << n << " " << p << endl;
	}

	free(C);

	return 0;
}
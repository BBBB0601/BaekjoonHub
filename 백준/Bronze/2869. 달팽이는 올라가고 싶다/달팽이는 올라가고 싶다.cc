#include<iostream>
#include<cmath>

using namespace std;

int main(void) {
	double A = 0, B = 0, V = 0;
	cin >> A >> B >> V;

	int day = ceil((V - A) / (A - B)) + 1;
	cout << day;

	return 0;
}
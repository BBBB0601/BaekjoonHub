#include<iostream>
#include<cmath>

using namespace std;

int main(void) {
	int N = 0;
	cin >> N;

	int min = 2, max = 7, count = 2;
	for (int i = 2; ; i++) { 
		if (N == 1) {
			cout << 1;
			break;
		}
		if (N >= min && N <= max)
		{
			cout << count;
			break;
		}
		if (i == max){
				min = max;
				max = min + 6 * count;
				count++;
		}
	}

	return 0;
}
#include <iostream>
using namespace std;

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int* arr = new int[10000]();

	int N;
	cin >> N;

	int x = 0, max = 0;
	for (int i = 0; i < N; i++) {
		cin >> x;
		arr[x - 1]++;
		if (max < x)
			max = x;
	}

	for (int i = 0; i < max; i++)
		for (int j = arr[i]; j > 0; j--)
			cout << i + 1 << '\n';

	delete[] arr;

	return 0;
}
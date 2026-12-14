#include<iostream>

using namespace std;

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	int N = 0;
	cin >> N;

	int* arr = (int*)malloc(sizeof(int) * N);
	if (arr == NULL)
		exit(1);

	for (int i = 0; i < N; i++)
		cin >> arr[i];


	int count = 0;
	for (int i = 0; i < N; i++) {
		if (arr[i] == 2 || arr[i] == 3){
			count++;
			continue;
		}
		else if (arr[i] == 1 || arr[i] % 2 == 0)
			continue;
		else{
			for (int j = 3; ; j += 2) {
				if (arr[i] % j != 0) {
					if (j * j > arr[i])
						count++;
				}
				if (j * j > arr[i] || arr[i] % j == 0)
					break;
			}
		}
	}

	cout << count;

	free(arr);

	return 0;
}
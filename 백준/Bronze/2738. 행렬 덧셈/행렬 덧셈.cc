#include<iostream>

using namespace std;

int main(void) {
	int N = 0, M = 0;

	cin >> N >> M;

	int mat1[101][101] = { { 0, } }, mat2[101][101] = { {0, } };

	for (int i = 0; i < N; i++)
		for (int j = 0; j < M; j++)
			cin >> mat1[i][j];
	
	for (int i = 0; i < N; i++)
		for (int j = 0; j < M; j++)
			cin >> mat2[i][j];

	int result[101][101] = { {0,} };

	for (int i = 0; i < N; i++)
		for (int j = 0; j < M; j++)
			result[i][j] = mat1[i][j] + mat2[i][j];

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < M; j++)
			cout << result[i][j] << " ";
		cout << endl;
	}

	return 0;
}
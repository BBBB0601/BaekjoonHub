#include<iostream>

using namespace std;

int main(void) {
	int m[9][9] = { {0,} };

	for (int i = 0; i < 9; i++)
		for (int j = 0; j < 9; j++)
			cin >> m[i][j];

	int max = 0, row = 1, col = 1;	//행 = row, 열 = col

	for (int i = 0; i < 9; i++) {
		for (int j = 0; j < 9; j++) {
			if (m[i][j] > max) {
				max = m[i][j];
				row = i + 1;
				col = j + 1;
			}
		}
	}

	cout << max << endl << row << " " << col;

	return 0;
}
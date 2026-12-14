#include<iostream>

using namespace std;

void fillArea(int row, int col, int area[100][100]) {
	for (int i = row; i < row + 10; i++) {
		for (int j = col; j < col + 10; j++) {
			if (area[i][j] < 1)
				area[i][j]++;
		}
	}
}

int main(void) {
	int count = 0;
	cin >> count;

	int area[100][100] = { {0,} }, cp[100][100] = { {0,} };	//cp = 색종이
	for (int i = 0; i < count; i++) {
		int row = 0, col = 0;
		cin >> row >> col;
		fillArea(row, col, area);
	}

	int blackarea = 0;
	for (int i = 0; i < 100; i++)
		for (int j = 0; j < 100; j++)
			if (area[i][j] == 1)
				blackarea++;

	cout << blackarea;

	return 0;
}
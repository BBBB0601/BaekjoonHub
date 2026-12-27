#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

using namespace std;

// A < B
bool compareBigInteger(const string &a, const string &b) {

	if(a.length() != b.length())	return a.length() < b.length();
	
	for(int i = 0; i < (int)a.length(); i++)	if(a[i] != b[i])	return a[i] < b[i];

	return false;
}

// A - B
string minusBigInteger(const string &a, const string &b) {
	
	if(compareBigInteger(a, b))		return "-1";
	
	// a와 b의 길이
	int len_a = a.length();
	int len_b = b.length();

	// 연산 결과의 최대 길이
	int maxlen = max(len_a, len_b);

	// 연산 값을 담을 정수 벡터
	vector<int> rs(maxlen, 0);

	// 내림 값
	int borrow = 0;

	// 뺄셈 연산
	for (int i = 0; i < maxlen; i++) {
		int sub = (a[len_a - i - 1] - '0') - (len_b > i ? (b[len_b - i - 1] - '0') : 0) - borrow;

		if (sub < 0) {
			sub += 10;
			borrow = 1;
		}
		else
			borrow = 0;

		rs[maxlen - i - 1] = sub;
	}

	string str;
	for (const int &num : rs) {
		if(str.empty() && num == 0)	continue;
		else						str.push_back(num + '0');
	}

	return str.empty() ? "0" : str;
}

int main(void) {

	// 최백준 조교가 가진 돈 n과 돈을 받으러 온 생명체의 수 m이 주어진다. (1 ≤ m ≤ n ≤ 10^1000, m과 n은 10진수 정수)
	string n, m;
	cin >> n >> m;

	if(n == m) {
		cout << "1\n0";
		return 0;
	}

	string divide = m;
	divide.append(n.length() - m.length(), '0');

	string rs;
	rs.append(n.length() - m.length() + 1, '0');

	int idx = 0;
	while(compareBigInteger(m, divide) || m == divide) {
		while(!compareBigInteger(n, divide)) {
			string str = minusBigInteger(n, divide);
			if(str != "-1") {
				n = str;
				rs[idx]++;
			} else	break;
		}

		if(n == "0")	break;
		
		divide.pop_back();
		if(divide.length() < m.length())	break;

		idx++;
	}

	while(!rs.empty() && rs.front() == '0')	rs.erase(rs.begin());

	cout << rs << endl << n;

	return 0;
}
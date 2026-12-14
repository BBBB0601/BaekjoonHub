#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

// 최대 자리수 10^1000의 정수 A와 B의 덧셈, 뺄셈, 곱셈을 출력하여라 
// 양수 입력시 +를 붙이지 않음에 주의 

string absStringNum(string s) {
	if (s[0] == '-')
		s.erase(0, 1);
	return s;
}

// A + B 계산 후 반환 
string plusBigInteger(string a, string b) {

	// a와 b를 자신의 절댓값으로 변환
	a = absStringNum(a); b = absStringNum(b);

	// a와 b의 길이
	int len_a = a.length();
	int len_b = b.length();
	
	// 연산 결과의 최대 길이
	int maxlen = max(len_a, len_b);

	// 연산 값을 담을 정수 벡터
	vector<int> res_arr(maxlen + 1, 0);

	int ia = len_a - 1, ib = len_b - 1, ir = maxlen;
	int carry = 0;

	while (ia >= 0 || ib >= 0 || carry) {
		int sum = carry;
		if (ia >= 0)	sum += a[ia--] - '0';
		if (ib >= 0)	sum += b[ib--] - '0';
		res_arr[ir--] = sum % 10;
		carry = sum / 10;
	}

	// 결과 값 문자열로 옮기기
	string result;
	for (int num : res_arr) {
		if (!(result.empty() && num == 0)) {
			result.push_back(num + '0');
		}
	}

	return result.empty() ? "0" : result;
}

// A - B 반환
string minusBigInteger(string a, string b) {
	
	// a와 b를 자신의 절댓값으로 변환
	a = absStringNum(a); b = absStringNum(b);

	// a와 b의 길이
	int len_a = a.length();
	int len_b = b.length();
	
	// 연산 결과의 최대 길이
	int maxlen = max(len_a, len_b);

	// 연산 값을 담을 정수 벡터
	vector<int> res_arr(maxlen, 0);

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

		res_arr[maxlen - i - 1] = sub;

	}
	
	string result;
	for (int num : res_arr) {
		if (!(result.empty() && num == 0)) {
			result.push_back(num + '0');
		}
	}

	return result.empty() ? "0" : result;
}

// A * B 반환
string multipleBigInteger(string a, string b) {
	
	// a와 b를 자신의 절댓값으로 변환
	a = absStringNum(a); b = absStringNum(b);

	// 연산 값을 담을 정수 벡터
	vector<int> res_arr(a.length() + b.length(), 0);

	// a와 b의 길이
	int len_a = a.length();
	int len_b = b.length();

	for (int i = len_a - 1; i >= 0; i--) {
		
		for (int j = len_b - 1; j >= 0; j--) {
			int mul = (a[i] - '0') * (b[j] - '0');	// 각 자리 수의 곱셈 연산
			int sum = res_arr[i + j + 1] + mul;		// 이전 결과 값에 덧셈 연산
			res_arr[i + j + 1] = sum % 10;			// 특정 자리수의 곱셈 연산의 값의 1의 자리만 결과 값에 배치
			res_arr[i + j] += sum / 10;				// 나머지 올림 수는 한자리 더 높은 곳에 덧셈 연산
		}

	}

	string result;
	for (int num : res_arr) {
		if (!(result.empty() && num == 0)) {		// 앞의 불필요한 0 스킵
			result.push_back(num + '0');
		}
	}

	return result.empty() ? "0" : result;
}

int main(void) {
	int check = 0;
	string a, b;
	cin >> a >> b;

	// 덧셈
	if ((a[0] == '-') == (b[0] == '-')) {		// a + b || - (a + b)

		if (a[0] == '-')
			cout << '-';

		cout << plusBigInteger(a, b) << endl;

	}
	else if ((a[0] == '-') != (b[0] == '-') && absStringNum(a) == absStringNum(b))
		cout << 0 << endl;
	else {
		if (a[0] == '-') {		// -a + b
			if (a.length() - 1 != b.length())
				a.length() - 1 > b.length() ? cout << '-' << minusBigInteger(a, b) << endl :
				cout << minusBigInteger(b, a) << endl;
			else
				absStringNum(a) > absStringNum(b) ? cout << '-' << minusBigInteger(a, b) << endl :
				cout << minusBigInteger(b, a) << endl;
		}
		else{					// a - b
			if (a.length() != b.length() - 1)
				a.length() > b.length() - 1 ? cout << minusBigInteger(a, b) << endl :
				cout << '-' << minusBigInteger(b, a) << endl;
			else
				absStringNum(a) > absStringNum(b) ? cout << minusBigInteger(a, b) << endl :
				cout << '-' << minusBigInteger(b, a) << endl;
		}
	}

	// 뺄셈
	
	if ((a[0] == '-') == (b[0] == '-') && absStringNum(a) == absStringNum(b))
		cout << 0 << endl;
	else if (a[0] == '-') {

		if (b[0] == '-') {	// -a - (-b)

			if (a.length() != b.length())
				a.length() > b.length() ? cout << '-' << minusBigInteger(a, b) << endl : cout << minusBigInteger(b, a) << endl;
			else
				a > b ? cout << '-' << minusBigInteger(a, b) << endl : cout << minusBigInteger(b, a) << endl;
			
		} else	// -a - b
			cout << '-' << plusBigInteger(a, b) << endl;

	} else{

		if (b[0] == '-')	// a - (-b)
			cout << plusBigInteger(a, b) << endl;
		else {			// a - b

			if(a.length() != b.length())
				a.length() > b.length() ? cout << minusBigInteger(a, b) << endl : cout << '-' << minusBigInteger(b, a) << endl;
			else
				a > b ? cout << minusBigInteger(a, b) << endl : cout << '-' << minusBigInteger(b, a) << endl;

		}

	}
	
	// 곱셈
	if (a[0] == '0' || b[0] == '0')
		cout << 0 << endl;
	else if ((a[0] == '-') != (b[0] == '-')) {
		cout << '-' << multipleBigInteger(a, b) << endl;
	}
	else {
		cout << multipleBigInteger(a, b) << endl;
	}

	return 0;
}
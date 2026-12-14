#include<iostream>
#include<cstring>

using namespace std;

/*

앞 글자가 d 일때 -> 뒷 글자가 z= 인지 확인	-> 참이면 count++, i += 3;
				 -> 뒷 글자가 -인지 확인	-> 참이면 count++, i += 2;
앞 글자가 l,n일때-> 뒷 글자가 j인지 확인	-> 참이면 count++, i += 2;
앞 글자가 c 일때 -> 뒷 글자가 =, -인지 확인 -> 참이면 count++, i += 2;
앞 글자가 s,z일때-> 뒷 글자가 = 인지 확인	-> 참이면 count++, i += 2;

*/

int main(void) {
	cin.tie(NULL);
	ios_base::sync_with_stdio(false);

	char word[101] = "";
	cin >> word;

	int count = 0;
	for (int i = 0; i < strlen(word); ) {
		if (word[i] == 'd') {
			if (word[i + 1] == '-') {		//d-
				count++;
				i += 2;
			}
			else if (word[i + 1] == 'z' && word[i + 2] == '=') {		//dz=
				count++;
				i += 3;
			}
			else {			//그냥 알파벳 d일 경우
				count++;
				i++;
			}
		}
		else if (word[i] == 'l' || word[i] == 'n') {		//lj, nj
			if (word[i + 1] == 'j') {
				count++;
				i += 2;
			}
			else{							//l과 n이 독립적인 알파벳일 경우
				count++;  i++;
			}
		}
		else if (word[i] == 'c') {				//c=, c-
			if (word[i + 1] == '=' || word[i + 1] == '-') {
				count++;
				i += 2;
			}
			else {			//c가 독립적인 알파벳일 경우
				count++;  i++;
			}
		}
		else if (word[i] == 's' || word[i] == 'z') {
			if (word[i + 1] == '=') {
				count++;
				i += 2;
			}
			else {			//s와 z가 독립적인 알파벳인 경우
				count++;  i++;
			}
		}
		else {				//그냥 알파벳일 경우
			count++;  i++;
		}
	}

	cout << count;

	return 0;
}
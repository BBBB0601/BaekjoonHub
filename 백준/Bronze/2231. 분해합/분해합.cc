#include<iostream>

using namespace std;

int main(int argc, char** agrv){
	
	int N = 0;
	cin >> N;
	
	int isCreator = 0;
	for(int i = 1; i <= N; i++){
		int testnum = i;
		int creator = 0;		//생성자 판단 변수 
		
		while(testnum != 0){		//자연수의 각 자리수의 합 
			creator += testnum % 10;
			testnum /= 10;
		}
		 
		creator += i;		//이후 스스로를 더함
		
		if(N == creator){
			cout << i;
			isCreator = 1;
			break;
		}
	}
	
	if(!isCreator)
		cout << 0;
	
	return 0;
}
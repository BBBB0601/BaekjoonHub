#include<iostream>
#include<cstring>

using namespace std;

const double Ap = 4.5;  const double A0 = 4.0;  const double Bp = 3.5;  const double B0 = 3.0;
const double Cp = 2.5;  const double C0 = 2.0;  const double Dp = 1.5;  const double D0 = 1.0;
const double F = 0.0;

typedef struct grade {
	char sname[51];		//과목명
	double credit;		//학점
	char rating[3];		//과목 평점
}GRADE;

//등급에 따른 과목 평점을 점수(double)로 반환
double calRatingToCredit(const char c[]) {
	if (strcmp(c, "A+") == 0)
		return Ap;
	else if (strcmp(c, "A0") == 0)
		return A0;
	else if (strcmp(c, "B+") == 0)
		return Bp;
	else if (strcmp(c, "B0") == 0)
		return B0;
	else if (strcmp(c, "C+") == 0)
		return Cp;
	else if (strcmp(c, "C0") == 0)
		return C0;
	else if (strcmp(c, "D+") == 0)
		return Dp;
	else if (strcmp(c, "D0") == 0)
		return D0;
	else if (strcmp(c, "F") == 0)
		return F;
}

int main(void) {
	GRADE hun[20];

	for (int i = 0; i < 20; i++)
		cin >> hun[i].sname >> hun[i].credit >> hun[i].rating;

	double total_credit = 0.0;	//학점의 총합
	double amj = 0.0, sum_ms = 0.0;		//amj = 전공평점, sum_ms = 전공 과목별 학점*과목평점의 합을 저장
	for (int i = 0; i < 20; i++) {
		if(strcmp(hun[i].rating, "P") != 0) {
			sum_ms += hun[i].credit * calRatingToCredit(hun[i].rating);
			total_credit += hun[i].credit;
		}
	}

	amj = sum_ms / total_credit;

	cout << amj;

	return 0;
}
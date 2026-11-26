#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

struct date {
	int year;
	int month;
	int day;
};

struct student {
	int number;
	char name[10];
	double grade;
	struct date* dob;
};

int main()
{
	struct date d;
	struct student s;
	
	s.dob = &s;
	printf("학번 입력 : ");
	scanf("%d", s.number);
	printf("이름 입력 : ");
	scanf("%s", s.name);
	printf("학점 입력 : ");
	scanf("%lf", s.grade);

	printf("생년월일 입력\n");
	scanf("%d,%d,%d", &d.year, &d.month, &d.day);
	printf("%d %s %.2f \n");
	printf("%d년도 %d월 %일", s.dob->year, s.dob->month, s.dob->day);
	return 0;

}


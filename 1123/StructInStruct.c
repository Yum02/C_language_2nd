#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

struct date{
	int year;
	int month;
	int day;
};

struct student {
	int number;
	char name[3];
	struct date dob;
	double grade;
	char mbti[10];
};

int main()
{
	struct student s[3];
	int i;
	printf("3명의 학생 정보를 입력하시오.\n");
	for (i = 0; i < 3; i++) {
		printf("----- %d번째 학생 -----\n", i + 1);
		printf("학번 : ");
		scanf("%d", &s[i].number);

		printf("이름 : ");
		scanf("%s", s[i].name);
		printf("학점 : ");
		scanf("%lf", &s[i].grade);
		printf("MBTI : ");
		scanf("%s", s[i].mbti);
		printf("생년월일 : ");
		scanf("%d %d %d", &s[i].dob.year, &s[i].dob.month, &s[i].dob.day); //구조체 안 구조체를 사용하려면
	}

	for (i = 0; i < 3; i++)
	{
		printf("%s님의 MBTI는 %s이며, 생년월일은 %d년 %d월 %d일 입니다.\n", s[i].name, s[i].mbti, s[i].dob.year, s[i].dob.month, s[i].dob.day);
	}
	
	return 0;
}
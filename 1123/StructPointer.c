#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

struct student {
	int number;
	char name[10];
	double grade;
};

int main()
{
	/*struct student s[2] = { {1234, "홍길동", 1.2}, {4321, "김일성", 2.1}};*/
	struct student s[2];
	struct student* p = &s;
	int i;

	for (i = 0; i < 2; i++)
	{
		printf("이름 학번 점수 입력\n");
		scanf("%s %d %lf", (p + i)->name, &(p + i)->number, &(p + i)->grade);
	}

	for (i = 0; i < 2; i++)
	{
		printf("학번 : %d, 이름 : %s, 학점 : %.2f\n", (p+i)->number, (p + i)->name, (p + i)->grade); // ->로 작성
	}

	/*printf("학번 : %d, 이름 : %s, 학점 : %.2f", (*p).number, (*p).name, (*p).grade);*/ //안좋은 예시
	printf("학번 : %d, 이름 : %s, 학점 : %.2f", p->number, p->name, p->grade); // ->로 작성
	return 0;
}
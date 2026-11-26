#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

struct student {
	int number;
	char name[10];
	double major[3]; //3개의 과목
	double avg;
};

int main()
{
	int i, j;
	double temp = 0;
	struct student s[3];
	printf("3명의 학생의 점수를 입력하시오.\n");

	for (i = 0; i < 3; i++)
	{
		printf("%d번째 학생", i + 1);
		printf("이름 : ");
		scanf("%s", s[i].name);
		printf("학번 : ");
		scanf("%d", &s[i].number);
		printf("%d번째 학생의 점수를 입력하시오.", i + 1);
		for (j = 0; j < 3; j++)
		{
			scanf("%lf", &s[i].major[j]);
		}
		
	}

	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 3; j++)
		{
			temp = temp + s[i].major[j];
		}
		s[i].avg = temp / 3.0;
		temp = 0;
	}

	for (i = 0; i < 3; i++)
	{
		printf("%d번째 학생의 이름은 %s이며, 학번은 %d이며, 세 과목의 점수의 평균은 %lf이다.", i + 1, s[i].name, s[i].number, s[i].avg);
	}

	return 0;
}
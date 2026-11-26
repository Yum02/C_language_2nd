#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>
//define SIZE 50
//size 써서 한번 만들어보기

struct student {
	int number;
	char name[10];
	double grade;
	};

double S_avg(struct student s0, struct student s1);
//double S_avg(struct student s, int SIZE);

int main()
{
	struct student s[2]; //SIZE
	int i;
	double avg;

	for (i = 0; i < 2; i++)
	{
		printf("이름과 학번과 학점을 넣어주세요.\n");
		scanf("%s %d %lf", s[i].name, s[i].number, s[i].grade);
	}

	avg = S_avg(s[0], s[1]); //avg = S_avg(s, SIZE);
	printf("두 학생의 평균은 %.2f", avg);
	return 0;
}

double S_avg(struct student s0, struct student s1) //double S_avg(struct student *p, int size)
{
	double avg = 0;
	avg = (s0.grade + s1.grade)/2;
	return avg;
}
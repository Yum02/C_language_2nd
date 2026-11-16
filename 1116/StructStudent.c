#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

struct student 
{
	int num;
	float grade[2];
	char name[10];
	char add[100];
};

int main()
{
	struct student s1;
	printf("학생의 학년을 입력하시오 : ");
	scanf("%d", &s1.num);
	printf("학생의 1학기 성적을 입력하시오 : ");
	scanf("%f", &s1.grade[0]);
	printf("학생의 2학기 성적을 입력하시오 : ");
	scanf("%f", &s1.grade[1]);
	printf("학생의 이름을 입력하시오 : ");
	scanf("%s", &s1.name);
	getchar(); //1줄 입력만 받을시 필요 x, scanf가 아닌 gets로만 입력 받을시 필요 x
	printf("학생의 주소를 입력하시오 : ");
	gets(s1.add);

	printf("%s는 %d학년이며, 1학기때는 %.2f의 성적을, 2학기때는 %.2f의 성적을 갖고있다. 주소는 %s이다.", s1.name, s1.num, s1.grade[0], s1.grade[1], s1.add);

	return 0;
}
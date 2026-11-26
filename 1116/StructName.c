#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

struct adr
{
	char num[20];
	char name[10];
	char add[100];
};

int main()
{
	struct adr s1;
	printf("이름과 주소와 번호를 입력하시오");
	gets(s1.num);
	gets(s1.name);
	gets(s1.add);
	printf("%s의 주소는 %s이며, 번호는 %s이다.", s1.name, s1.add, s1.num);
	
	return 0;
}
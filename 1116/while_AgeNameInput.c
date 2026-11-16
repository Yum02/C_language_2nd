#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

int main()
{
	int age;
	char name[10];
	char add[50];
	
	printf("나이를 입력하세요 : ");
	scanf("%d", &age);

	printf("이름을 입력하세요 : ");
	scanf("%s", name); //&없이 배열 이름만

	getchar(); //엔터를 getchar로 넣음. 없으면 엔터가 gets로 들어감(엔터값도 문자로 취급)
	printf("주소를 입력하세요 : ");
	gets(add); //공백 포함 내용을 받기 위해서 scanf가 아닌 gets를 사용
	//scanf("%s", add); scanf는 공백이 존재시 공백 앞부분만 입력을 받음

	printf("나이 : %d, 이름 : %s, 주소 : %s\n", age, name, add);

	return 0;
}
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

void encrypt(char cipher[], int shift);

int main()
{
	char cipher[50];
	int shift = 3;
	printf("문자열을 입력하시오 : ");
	gets(cipher); //엔터 포함하려고
	encrypt(cipher, shift);
	printf("암호화 문자열 : %s", cipher);
	return 0;
}

void encrypt(char cipher[], int shift)
{
	int i;

	for (i = 0; i<strlen(cipher); i++)
	{
		if (cipher[i] >= 'a' && cipher[i] <= 'z') //a~z까지
		{
			cipher[i] += shift;
			if (cipher[i] > 'z') //shift를 더한값이 만약 문자열 z가 넘어갈때 -26을 함
				cipher[i] -= 26;
			}
	}

	//while (cipher[i] != '\0') //cipher의 i번째 글자가 문자열의 끝('\0')이 아닌 동안 계속 반복
	//{
	//	if (cipher[i] >= 'a' && cipher[i] <= 'z') //a~z까지
	//	{
	//		cipher[i] += shift;
	//		if (cipher[i] > 'z') //shift를 더한값이 만약 문자열 z가 넘어갈때 -26을 함
	//			cipher[i] -= 26;
	//	}
	//	i++;
	//}
}
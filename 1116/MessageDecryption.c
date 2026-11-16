#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void encrypt(char cipher[], int shift);
void decrypt(char cipher[], int shift);

int main()
{
	char cipher[50];
	int shift = 3;
	printf("문자열을 입력하시오 : ");
	gets(cipher); //엔터 포함하려고
	encrypt(cipher, shift);
	printf("암호화 문자열 : %s\n", cipher);
	decrypt(cipher, shift);
	printf("복호화 문자열 : %s", cipher);
	return 0;
}

void encrypt(char cipher[], int shift)
{
	int i = 0;

	while (cipher[i] != '\0') //cipher의 i번째 글자가 문자열의 끝('\0')이 아닌 동안 계속 반복
	{
		if (cipher[i] >= 'a' && cipher[i] <= 'z') //a~z까지
		{
			cipher[i] += shift;
			if (cipher[i] > 'z') //shift를 더한값이 만약 문자열 z가 넘어갈때 -26을 함
				cipher[i] -= 26;
		}
		i++;
	}
}

void decrypt(char cipher[], int shift)
{
	int i = 0;

	while (cipher[i] != '\0') //cipher의 i번째 글자가 문자열의 끝('\0')이 아닌 동안 계속 반복
	{
		if (cipher[i] >= 'a' && cipher[i] <= 'z') //a~z까지
		{
			cipher[i] -= shift;
			if (cipher[i] < 'a') //shift를 뺸값이 만약 문자열 a보다 적을때 +26을 함
				cipher[i] += 26;
		}
		i++;
	}
}
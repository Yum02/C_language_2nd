#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void encrypt(char cipher[], int shift);
//void encrypt(char* cipher, int shift); // 매개변수를 포인터로 선언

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

//void encrypt(char* cipher, int shift)
//{
//	while (*cipher != '\0') // 포인터가 가리키는 문자가 '\0'이 아닌 동안 반복
//	{
//		if (*cipher >= 'a' && *cipher <= 'z') // 포인터가 가리키는 값 확인
//		{
//			*cipher += shift;
//			if (*cipher > 'z')
//				*cipher -= 26;
//		}
//		cipher++; // 포인터 자체를 다음 문자(1바이트 뒤) 주소로 이동
//	}
//}
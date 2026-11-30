// 핵심예제: 파일 복사하기 (sample.txt -> sample1.txt)
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>

int main(void)
{
    FILE *fp1, *fp2;
    int c;

    fp1 = fopen("sample.txt", "r");
    fp2 = fopen("sample1.txt", "w");
    if (fp1 == NULL || fp2 == NULL) {
        printf("파일 열기 실패\n");
        return 1;
    }

    while ((c = fgetc(fp1)) != EOF)
        fputc(c, fp2);      // c 값을 fp2가 가리키는 파일에 쓰기

    fclose(fp1);
    fclose(fp2);
    printf("sample.txt -> sample1.txt 복사 완료\n");
    return 0;
}

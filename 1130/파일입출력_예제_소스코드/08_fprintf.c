// 형식 지정 출력: fprintf()
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>

int main(void)
{
    FILE *fp;
    int number = 20;
    double grade = 4.3;
    char name[] = "홍길동";

    fp = fopen("sample.txt", "w");
    if (fp == NULL) {
        printf("파일 열기 실패\n");
        return 1;
    }

    fprintf(fp, "%s \n", name);     // 파일에 쓰기 (printf 와 같고 첫 인자만 fp)
    fprintf(fp, "%d \n", number);
    fprintf(fp, "%f \n", grade);

    fclose(fp);
    return 0;                       // 슬라이드에는 return 0; 이 빠져 있음
}

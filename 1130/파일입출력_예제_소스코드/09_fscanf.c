// 형식 지정 입력: fscanf()  (08_fprintf 를 먼저 실행해 sample.txt 를 만든 뒤 실행)
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>

int main(void)
{
    FILE *fp;
    int number;
    double grade;
    char name[100];

    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("파일 열기 실패\n");
        return 1;
    }

    fscanf(fp, "%s", name);         // 배열 이름은 그 자체가 주소 -> & 없음
    fscanf(fp, "%d", &number);
    fscanf(fp, "%lf", &grade);      // double 입력은 %lf

    fprintf(stdout, "%s \n", name); // stdout 에 fprintf = 모니터 출력
    fprintf(stdout, "%d \n", number);
    fprintf(stdout, "%f \n", grade);

    fclose(fp);
    return 0;
}

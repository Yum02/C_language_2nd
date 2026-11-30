// 문자열 단위 읽기: fgets() - 한 줄씩 (최대 n-1 글자)  (04_fputs 를 먼저 실행)
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>

int main(void)
{
    FILE *fp;
    char line[100];

    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("파일 열기 실패\n");
        return 1;
    }

    while (fgets(line, 100, fp) != NULL) {  // 100 = 버퍼 크기(문자열 최대 개수)
        // 슬라이드처럼 puts(line) 을 쓰면 line 안의 '\n' + puts 의 '\n' 으로 빈 줄이 생긴다
        printf("%s", line);
    }

    fclose(fp);
    return 0;
}

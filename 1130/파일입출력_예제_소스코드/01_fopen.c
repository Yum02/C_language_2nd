// 예제: 파일 열기 / 닫기 (fopen, fclose)
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>

int main(void)
{
    FILE *fp = NULL;

    // 슬라이드는 "c://temp1//sample.txt" 절대경로를 사용.
    // 폴더가 없으면 실패하므로 여기서는 현재 폴더에 만든다.
    fp = fopen("sample.txt", "w");

    if (fp == NULL) {
        printf("파일 열기 실패\n");
        return 1;           // 실패했으면 fclose(NULL) 하면 안 된다
    }

    printf("파일 열기 성공\n");
    fclose(fp);
    return 0;
}

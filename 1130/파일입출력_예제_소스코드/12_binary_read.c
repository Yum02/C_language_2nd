// 이진 파일 읽기: fread()  (11_binary_write 를 먼저 실행)
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>
#define SIZE 5

int main(void)
{
    int i;
    int buffer[SIZE];
    FILE *fp = NULL;

    fp = fopen("binary.bin", "rb");             // 이진 읽기 모드 "rb"
    if (fp == NULL) {
        fprintf(stderr, "binary.bin 파일을 열 수 없습니다.");
        return 1;
    }

    fread(buffer, sizeof(int), SIZE, fp);       // 반환값 = 실제로 읽은 항목 수

    for (i = 0; i < SIZE; i++)
        printf("%d ", buffer[i]);
    printf("\n");

    fclose(fp);
    return 0;
}

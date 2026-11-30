// 이진 파일 쓰기: fwrite()
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>
#define SIZE 5

int main(void)
{
    int buffer[SIZE] = { 10, 20, 30, 40, 50 };
    FILE *fp = NULL;

    fp = fopen("binary.bin", "wb");             // ① 이진 쓰기 모드 "wb"
    if (fp == NULL) {
        fprintf(stderr, "binary.bin 파일을 열 수 없습니다.");
        return 1;
    }

    fwrite(buffer, sizeof(int), SIZE, fp);      // ② (주소, 항목 크기, 항목 개수, 파일)
    // -> int 5개 = 20바이트가 메모리 모양 그대로 저장된다 (메모장으로 열면 깨져 보임)

    fclose(fp);
    return 0;
}

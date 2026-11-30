// 임의 접근: fseek() 로 파일 포인터(위치) 이동
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 fopen/scanf 경고(오류) 끄기
#include <stdio.h>

int main(void)
{
    FILE *fp;

    fp = fopen("sample.txt", "w");
    if (fp == NULL) return 1;
    fputs("ABCDEFGHIJKLMNOPQRSTUVWXYZ", fp);
    fclose(fp);

    fp = fopen("sample.txt", "r");
    if (fp == NULL) return 1;

    fseek(fp, 3, SEEK_SET);         // 처음에서 3바이트 뒤 -> 'D'
    printf("fseek(fp, 3, SEEK_SET) = %c \n", fgetc(fp));

    fseek(fp, -1, SEEK_END);        // 끝에서 1바이트 앞 -> 'Z'
    printf("fseek(fp, -1, SEEK_END) = %c \n", fgetc(fp));

    // 보충: rewind 는 처음으로, ftell 은 현재 위치
    rewind(fp);
    printf("rewind 후 ftell = %ld \n", ftell(fp));
    printf("그 위치의 문자 = %c \n", fgetc(fp));

    fclose(fp);
    return 0;
}

// lab: 이미지(이진) 파일 복사하기  -> copy.jpg 로 복사
#define _CRT_SECURE_NO_WARNINGS     // Visual Studio 에서 scanf 경고 끄기
#include <stdio.h>

int main(void)
{
    FILE *src_file, *dst_file;
    char filename[100];
    char buffer[1024];      // 1024바이트씩 끊어서 복사
    size_t r_count;         // fread/fwrite 의 반환형은 size_t (음수가 안 나옴)

    printf("이미지 파일 이름: ");
    scanf("%99s", filename);

    src_file = fopen(filename, "rb");   // 이미지는 반드시 이진 모드 "rb"/"wb"
    dst_file = fopen("copy.jpg", "wb");
    if (src_file == NULL || dst_file == NULL) {
        fprintf(stderr, "파일 열기 오류 \n");
        if (src_file) fclose(src_file);
        if (dst_file) fclose(dst_file);
        return 1;
    }

    while ((r_count = fread(buffer, 1, sizeof(buffer), src_file)) > 0) {
        size_t w_count = fwrite(buffer, 1, r_count, dst_file);
        if (w_count < r_count) {        // 읽은 만큼 못 썼으면 쓰기 오류
            fprintf(stderr, "미디어 쓰기 오류 \n");
            fclose(src_file);
            fclose(dst_file);
            return 1;
        }
    }

    printf("copy.jpg로 이미지 파일이 복사됨 \n");
    fclose(src_file);
    fclose(dst_file);
    return 0;
}

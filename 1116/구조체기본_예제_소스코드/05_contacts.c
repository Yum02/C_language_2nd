// Lab: 주소록 (공백이 들어간 문자열을 한 줄 단위로 입력받기)
// 슬라이드의 gets()는 C11에서 삭제되어 Visual Studio에서 쓸 수 없으므로 fgets()로 바꿈
#include <stdio.h>
#include <string.h>

struct contacts {
    char name[20];
    char address[100];
    char tel_no[20];
};

// fgets로 한 줄 읽고 끝의 '\n'을 제거
void read_line(char *buf, int size)
{
    if (fgets(buf, size, stdin) != NULL)
        buf[strcspn(buf, "\n")] = '\0';
}

int main(void)
{
    struct contacts person;

    printf("이름을 입력하시오: ");
    read_line(person.name, sizeof(person.name));

    printf("주소를 입력하시오: ");
    read_line(person.address, sizeof(person.address));

    printf("전화번호를 입력하시오: ");
    read_line(person.tel_no, sizeof(person.tel_no));

    printf("이름: %s\n", person.name);
    printf("주소: %s\n", person.address);
    printf("전화번호: %s\n", person.tel_no);

    return 0;
}

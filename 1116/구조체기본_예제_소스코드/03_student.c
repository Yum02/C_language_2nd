// 학생 데이터 예제: 문자열 멤버는 strcpy()로 복사해야 한다
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

struct student {
    int number;
    char name[10];
    double gpa;
};

int main(void)
{
    struct student s;

    s.number = 20140001;
    strcpy(s.name, "홍길동");   // s.name = "홍길동"; 은 안 됨 (배열에는 대입 불가)
    s.gpa = 4.3;

    printf("학번: %d\n", s.number);
    printf("이름: %s\n", s.name);
    printf("학점: %lf\n", s.gpa);

    return 0;
}

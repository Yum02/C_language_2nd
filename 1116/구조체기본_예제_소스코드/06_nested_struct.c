// 구조체를 멤버로 가지는 구조체: student 안에 date(생년월일)
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

struct date {
    int year;
    int month;
    int day;
};

struct student {
    int number;
    char name[10];
    struct date dob;    // 구조체 안에 구조체 포함 (date of birth)
    double grade;
};

int main(void)
{
    struct student s1;

    s1.number = 24;
    strcpy(s1.name, "Kim");
    s1.dob.year = 1983;     // .을 두 번 써서 안쪽 멤버까지 접근
    s1.dob.month = 3;       // 03처럼 0으로 시작하면 8진수! (08, 09는 오류)
    s1.dob.day = 29;
    s1.grade = 4.3;

    printf("학번: %d\n", s1.number);
    printf("이름: %s\n", s1.name);
    printf("생일: %d년 %d월 %d일\n", s1.dob.year, s1.dob.month, s1.dob.day);
    printf("학점: %.1f\n", s1.grade);

    // 중첩 구조체도 중괄호로 초기화 가능
    struct student s2 = { 25, "Lee", { 2005, 11, 16 }, 3.9 };
    printf("\n%s의 생일: %d/%d/%d\n", s2.name, s2.dob.year, s2.dob.month, s2.dob.day);

    return 0;
}

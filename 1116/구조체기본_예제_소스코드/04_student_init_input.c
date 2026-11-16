// 구조체의 초기화 + 예제 #2: 구조체 멤버에 scanf로 입력받기
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct student {
    int number;
    char name[10];
    double grade;
};

int main(void)
{
    // 1) 중괄호로 초기화: 멤버 선언 순서대로 값이 들어간다
    struct student s1 = { 24, "Kim", 4.3 };
    printf("[초기화] 학번: %d, 이름: %s, 학점: %.1f\n\n", s1.number, s1.name, s1.grade);

    // 2) 입력받기
    struct student s;

    printf("학번을 입력하시오: ");
    scanf("%d", &s.number);           // int 멤버 -> & 필요

    printf("이름을 입력하시오: ");
    scanf("%s", s.name);              // 배열 멤버 -> 이름 자체가 주소라 & 없음

    printf("학점을 입력하시오(실수): ");
    scanf("%lf", &s.grade);           // double 입력은 %lf

    printf("학번: %d\n", s.number);
    printf("이름: %s\n", s.name);
    printf("학점: %f\n", s.grade);

    return 0;
}
